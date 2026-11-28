/*
 * XREFs of WfpAleSecureSocketAdd @ 0x1C0168830
 * Callers:
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C00508C4 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeSend @ 0x1C00517C8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C005388C (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0069A6C (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleHandleSendCompletion @ 0x1C016B0FC (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C016BCF0 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C016BF30 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C016C000 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C016C0A0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C016C1F0 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0168CB0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleSecureSocketAdd(__int64 a1, __int16 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rax
  char *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID Entry[5]; // [rsp+20h] [rbp-28h] BYREF

  Entry[0] = 0LL;
  v9 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, Entry);
  v10 = (char *)Entry[0];
  v11 = v9;
  if ( v9 )
    goto LABEL_9;
  memset(Entry[0], 0, 0x48uLL);
  *(_DWORD *)v10 = 1;
  *((_QWORD *)v10 + 3) = a1;
  *((_WORD *)v10 + 16) = a2;
  *((_QWORD *)v10 + 5) = a3;
  *((_QWORD *)v10 + 6) = a4;
  if ( a5 )
  {
    if ( a2 == 2 )
      *((_DWORD *)v10 + 14) = *a5;
    else
      *(_OWORD *)(v10 + 56) = *(_OWORD *)a5;
  }
  else
  {
    *(_OWORD *)(v10 + 56) = 0LL;
  }
  if ( WfpAleReferenceEndpoint(a1, 12) )
  {
    if ( *(_DWORD *)(a1 + 40) != 6 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x8000u);
      v10 = (char *)Entry[0];
    }
    if ( KeGetCurrentIrql() )
      NetioInsertWorkQueue(&policyUpdateWorkQueue, v10 + 8);
    else
      WfpAlepPolicyUpdateWorkQueueRoutine(v10 + 8);
    return v11;
  }
  v11 = WfpReportSysErrorAsNtStatus(v12, (int)"WfpAleSecureSocketAdd", -1073741823);
  if ( v11 )
  {
LABEL_9:
    if ( !v10 )
    {
LABEL_12:
      WfpReportError(v11, (int)"WfpAleSecureSocketAdd");
      return v11;
    }
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)socketQueuePPLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry[0]);
  }
  if ( v11 )
    goto LABEL_12;
  return v11;
}
