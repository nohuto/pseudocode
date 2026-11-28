/*
 * XREFs of IpNlpReferenceNextHop @ 0x1C0028E80
 * Callers:
 *     InetReferenceNextHopAf @ 0x1C0028E48 (InetReferenceNextHopAf.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0049ED8 (IppProcessPhysicalInterfaceRequest.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B33E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0161DD4 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C004CD50 (CarAcquireCacheAwareReference.c)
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
