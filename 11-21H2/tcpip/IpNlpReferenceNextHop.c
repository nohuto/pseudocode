/*
 * XREFs of IpNlpReferenceNextHop @ 0x1C0068470
 * Callers:
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0067200 (IppProcessPhysicalInterfaceRequest.c)
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 *     InetReferenceNextHopAf @ 0x1C00B0E04 (InetReferenceNextHopAf.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00CDFDC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0152DC0 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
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
