/*
 * XREFs of WfpAleSecureSocketAdd
 * Callers:
 *     WfpAleHandleSendCompletion
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeConnectCompletion
 *     WfpAlepAuthorizeListenCompletion
 *     WfpAlepAuthorizeListenSecureCompletion
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAlepAuthorizeOrClassifyPort
 *     WfpAlepAuthorizePortCompletion
 *     WfpAlepAuthorizePortSecureCompletion
 *     WfpAlepAuthorizeSend
 * Callees:
 *     memset
 *     PplpRetrieveListIndex
 *     WfpAlepPolicyUpdateWorkQueueRoutine
 *     WfpAleReferenceEndpoint
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpAleSecureSocketAdd(__int64 a1, __int16 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  __int64 v9; // rax
  char *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  PVOID Entry[5]; // [rsp+20h] [rbp-28h] BYREF

  Entry[0] = 0LL;
  v9 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, Entry);
  v10 = (char *)Entry[0];
  v11 = v9;
  if ( v9 )
  {
    goto LABEL_9;
  }
  memset(Entry[0], 0, 0x48uLL);
  *(_DWORD *)v10 = 1;
  *((_QWORD *)v10 + 3) = a1;
  *((_WORD *)v10 + 16) = a2;
  *((_QWORD *)v10 + 5) = a3;
  *((_QWORD *)v10 + 6) = a4;
  if ( a5 )
  {
    if ( a2 == 2 )
    {
      *((_DWORD *)v10 + 14) = *a5;
    }
    else
    {
      *(_OWORD *)(v10 + 56) = *(_OWORD *)a5;
    }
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
    {
      NetioInsertWorkQueue((__int64)&policyUpdateWorkQueue, (__int64)(v10 + 8));
    }
    else
    {
      WfpAlepPolicyUpdateWorkQueueRoutine((_QWORD *)v10 + 1);
    }
    return v11;
  }
  v11 = WfpReportSysErrorAsNtStatus(v12, "WfpAleSecureSocketAdd", -1073741823);
  if ( v11 )
  {
LABEL_9:
    if ( !v10 )
    {
LABEL_12:
      WfpReportError(v11, "WfpAleSecureSocketAdd");
      return v11;
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)socketQueuePPLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry[0]);
  }
  if ( v11 )
  {
    goto LABEL_12;
  }
  return v11;
}
