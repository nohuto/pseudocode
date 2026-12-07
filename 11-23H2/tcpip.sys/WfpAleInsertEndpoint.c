/*
 * XREFs of WfpAleInsertEndpoint
 * Callers:
 *     TcpBindEndpointRequestInspectComplete
 *     WfpAleAuthorizeListen
 *     WfpAleAuthorizePort
 *     WfpAleAuthorizeSend
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepAuthorizeOrClassifyListen
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpInspectReceiveControlShimV6
 * Callees:
 *     WfpAleReferenceEndpoint
 *     WfpHashtableInsert
 *     WfpRestructureHashtable
 */

__int64 __fastcall WfpAleInsertEndpoint(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int v4; // edx
  _DWORD *v5; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
  v3 = v2 + endpointHandleTable;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + endpointHandleTable + 64), &LockHandle);
  v4 = 0;
  if ( *(int *)(v3 + 72) >= 0 )
  {
    v5 = (_DWORD *)(v3 + 128);
    do
    {
      while ( *v5 )
      {
        ;
      }
      ++v4;
      v5 += 16;
    }
    while ( v4 <= *(_DWORD *)(v3 + 72) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 536),
          *(_QWORD *)(v2 + endpointHandleTable + 424),
          0LL) )
  {
    *(_QWORD *)(v2 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 528) = *(_QWORD *)(a1 + 536);
    WfpHashtableInsert(
      (_RTL_DYNAMIC_HASH_TABLE *)(v2 + endpointHandleTable + 384),
      (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(a1 + 512));
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v2 + endpointHandleTable + 384));
    WfpAleReferenceEndpoint(a1, 15);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
