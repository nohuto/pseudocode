/*
 * XREFs of IppGetNeighborFromPath
 * Callers:
 *     IppGetForwardInjectionParameters
 *     IppRedirectPath
 *     IppSendRedirect
 * Callees:
 *     IppGetNeighborFromPathUnderLock
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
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
  NeighborFromPathUnderLock = IppGetNeighborFromPathUnderLock((__int64)a1);
  RtlReleaseScalableReadLock(v3 + 768, v7, v6);
  return NeighborFromPathUnderLock;
}
