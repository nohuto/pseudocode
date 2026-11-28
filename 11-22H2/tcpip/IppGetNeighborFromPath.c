/*
 * XREFs of IppGetNeighborFromPath @ 0x1C0183F84
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C018EABC (IppGetForwardInjectionParameters.c)
 *     IppRedirectPath @ 0x1C0192544 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C0192ABC (IppSendRedirect.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     IppGetNeighborFromPathUnderLock @ 0x1C00DF0C4 (IppGetNeighborFromPathUnderLock.c)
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
