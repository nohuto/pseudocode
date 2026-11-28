/*
 * XREFs of AlepInitializeProxyMapping @ 0x1C0166EB4
 * Callers:
 *     AlepCreateRedirectRecord @ 0x1C0166584 (AlepCreateRedirectRecord.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpHashtableCreate @ 0x1C00C3A20 (WfpHashtableCreate.c)
 */

__int64 __fastcall AlepInitializeProxyMapping(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rax
  __int64 v4; // rax
  struct _KLOCK_QUEUE_HANDLE v6; // [rsp+20h] [rbp-28h] BYREF

  memset(&v6, 0, sizeof(v6));
  v2 = 0;
  AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &v6, (__int64)"AlepInitializeProxyMapping");
  if ( !*(_QWORD *)(a1 + 688) )
  {
    v3 = WfpPoolAllocNonPaged(40LL, 0x6C637241u, (__int64 *)(a1 + 688));
    v2 = v3;
    if ( !v3 )
    {
      v4 = WfpHashtableCreate();
      v2 = v4;
      if ( v4 )
      {
        WfpPoolFree((void **)(a1 + 688));
        *(_QWORD *)(a1 + 688) = 0LL;
      }
    }
  }
  AleReleaseEndpointLock(a1, &v6);
  return v2;
}
