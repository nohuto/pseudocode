/*
 * XREFs of IppGetNeighborFromPath @ 0x1C0176474
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C0180EB0 (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C0184AF4 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C01850B0 (IppSendRedirect.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C01764E0 (IppGetNeighborFromPathUnderLock.c)
 */

__int64 __fastcall IppGetNeighborFromPath(__int64 *a1)
{
  __int64 v1; // rax
  __int64 v3; // rdi
  __int64 NeighborFromPathUnderLock; // rbx
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = *a1;
  v7 = 0;
  v6 = 0;
  v3 = **(_QWORD **)(v1 + 8);
  RtlAcquireScalableReadLock((PKSPIN_LOCK)(v3 + 768), &v7, &v6);
  NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock(a1);
  RtlReleaseScalableReadLock(v3 + 768, v7, v6);
  return NeighborFromPathUnderLock;
}
