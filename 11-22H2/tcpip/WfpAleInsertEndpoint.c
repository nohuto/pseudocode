/*
 * XREFs of WfpAleInsertEndpoint @ 0x1C0050F14
 * Callers:
 *     WfpAleAuthorizePort @ 0x1C004BC98 (WfpAleAuthorizePort.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004DCC4 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C0050134 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeSend @ 0x1C00507AC (WfpAleAuthorizeSend.c)
 *     WfpAleAuthorizeListen @ 0x1C00582B8 (WfpAleAuthorizeListen.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0066FA0 (TcpBindEndpointRequestInspectComplete.c)
 *     WfpInspectReceiveControlShimV6 @ 0x1C00B5588 (WfpInspectReceiveControlShimV6.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C016AE80 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpAleReferenceEndpoint @ 0x1C004E018 (WfpAleReferenceEndpoint.c)
 *     WfpRestructureHashtable @ 0x1C0054E4C (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0068E44 (WfpHashtableInsert.c)
 */

__int64 __fastcall WfpAleInsertEndpoint(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  int v4; // edx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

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
        ;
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
    WfpHashtableInsert(v2 + endpointHandleTable + 384, a1 + 512);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v2 + endpointHandleTable + 384));
    WfpAleReferenceEndpoint(a1, 15);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
