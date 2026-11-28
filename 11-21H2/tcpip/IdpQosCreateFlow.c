/*
 * XREFs of IdpQosCreateFlow @ 0x1C0268CFC
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x1C0268EFC (IdpQosCreateOrRefFlow.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpGetTickCount @ 0x1C0086BD4 (WfpGetTickCount.c)
 *     WfpRestructureHashtable @ 0x1C008B8F0 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C008B940 (WfpHashtableInsert.c)
 *     WfpStartTimer @ 0x1C00BA5A8 (WfpStartTimer.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C016E96C (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C016E9E4 (WfpFreeToNPagedLookAsideList.c)
 *     WfpHashtableRemove @ 0x1C016EEC8 (WfpHashtableRemove.c)
 *     IdpQosComputeHashSignature @ 0x1C0268CBC (IdpQosComputeHashSignature.c)
 *     IdpQosCreatePacerHandle @ 0x1C0268FA8 (IdpQosCreatePacerHandle.c)
 *     IdpQosIsPerIPFlow @ 0x1C0269330 (IdpQosIsPerIPFlow.c)
 */

__int64 __fastcall IdpQosCreateFlow(__int64 a1, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  int v6; // ebp
  int IsPerIPFlow; // r15d
  unsigned __int64 v8; // rcx
  __int64 PacerHandle; // rdi
  __int64 v11; // rax
  __int64 v12; // rcx
  void *v13; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  v13 = 0LL;
  v6 = 0;
  IsPerIPFlow = IdpQosIsPerIPFlow(a1, a2, a3);
  if ( IsPerIPFlow && (v8 = *(unsigned int *)(a2 + 56), qword_1C0214C28 >= v8) )
  {
    PacerHandle = WfpReportAppErrorAsNtStatus(v8, (int)"IdpQosCreateFlow", -1070170106);
    if ( !PacerHandle )
      return PacerHandle;
  }
  else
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
            _InterlockedIncrement64(&qword_1C0214C28);
            return PacerHandle;
          }
        }
      }
    }
  }
  if ( v3 )
  {
    if ( v6 )
      WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v3);
    if ( *((_QWORD *)v3 + 27) )
      NetioDeleteQoSFlow();
    WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, &v13);
  }
  if ( PacerHandle )
    WfpReportError(PacerHandle, (int)"IdpQosCreateFlow");
  return PacerHandle;
}
