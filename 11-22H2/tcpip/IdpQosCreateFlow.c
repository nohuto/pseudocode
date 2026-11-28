/*
 * XREFs of IdpQosCreateFlow @ 0x1C0272D00
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0272EF4 (IdpQosCreateOrRefFlow.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 *     WfpGetTickCount @ 0x1C0084E8C (WfpGetTickCount.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpStartTimer @ 0x1C00C192C (WfpStartTimer.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C017C070 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C017C0F0 (WfpFreeToNPagedLookAsideList.c)
 *     WfpHashtableRemove @ 0x1C017C6D8 (WfpHashtableRemove.c)
 *     IdpQosComputeHashSignature @ 0x1C0272CC0 (IdpQosComputeHashSignature.c)
 *     IdpQosCreatePacerHandle @ 0x1C0272FA0 (IdpQosCreatePacerHandle.c)
 *     IdpQosIsPerIPFlow @ 0x1C0273328 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosCreateFlow(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  int v6; // r14d
  int IsPerIPFlow; // r15d
  unsigned __int64 v8; // rcx
  __int64 PacerHandle; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  void *v13; // [rsp+70h] [rbp+18h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  v6 = 0;
  IsPerIPFlow = IdpQosIsPerIPFlow(a1, a2, a3);
  if ( !IsPerIPFlow || (v8 = *(unsigned int *)(a2 + 56), qword_1C021D388 < v8) )
  {
    v11 = WfpAllocFromNPagedLookasideList(&gIdpQosFlowLookaside, &v13);
    v3 = (char *)v13;
    PacerHandle = v11;
    if ( !v11 )
    {
      memset(v13, 0, 0x108uLL);
      *((_OWORD *)v3 + 14) = *(_OWORD *)a1;
      *((_QWORD *)v3 + 30) = *(_QWORD *)(a1 + 16);
      *((_DWORD *)v3 + 62) = *(_DWORD *)(a1 + 24);
      if ( IsPerIPFlow )
      {
        *((_QWORD *)v3 + 24) = WfpGetTickCount();
        *((_DWORD *)v3 + 50) = *(_DWORD *)(a2 + 4);
        *((_DWORD *)v3 + 52) = 2;
      }
      else
      {
        *((_DWORD *)v3 + 52) = 1;
        *((_DWORD *)v3 + 51) = 1;
      }
      *((_QWORD *)v3 + 2) = IdpQosComputeHashSignature();
      PacerHandle = WfpHashtableInsert(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v3);
      if ( !PacerHandle )
      {
        v6 = 1;
        WfpRestructureHashtable(&gIdpQosFlowTable);
        LOBYTE(v12) = *(_BYTE *)a1;
        PacerHandle = IdpQosCreatePacerHandle(v12, *(unsigned int *)(a1 + 4), v3 + 216);
        if ( !PacerHandle )
        {
          if ( !IsPerIPFlow )
            return PacerHandle;
          PacerHandle = WfpStartTimer(
                          (__int64)&IdpQosVerifyPerIPIdleCallback,
                          *((_DWORD *)v3 + 50),
                          (_LIST_ENTRY *)v3,
                          gIdpTimerManager,
                          (PKTIMER)(v3 + 24));
          if ( !PacerHandle )
          {
            _InterlockedIncrement64(&qword_1C021D388);
            return PacerHandle;
          }
        }
      }
    }
    goto LABEL_4;
  }
  PacerHandle = WfpReportAppErrorAsNtStatus(v8, (int)"IdpQosCreateFlow", -1070170106);
  if ( PacerHandle )
  {
LABEL_4:
    if ( v3 )
    {
      if ( v6 )
        WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v3);
      if ( *((_QWORD *)v3 + 27) )
        NetioDeleteQoSFlow();
      WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, &v13);
    }
  }
  if ( PacerHandle )
    WfpReportError(PacerHandle, (int)"IdpQosCreateFlow");
  return PacerHandle;
}
