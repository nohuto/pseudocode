/*
 * XREFs of IpNlpReferenceNextHop @ 0x1C0028EC0
 * Callers:
 *     InetReferenceNextHopAf @ 0x1C0028E88 (InetReferenceNextHopAf.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C004A668 (IppProcessPhysicalInterfaceRequest.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B3D18 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0162A44 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 */

__int64 __fastcall IpNlpReferenceNextHop(unsigned int *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
    return CarAcquireCacheAwareReference(*((_QWORD *)a1 + 4), 1LL);
  if ( (_DWORD)result == 1701736521 )
    _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
  return result;
}
