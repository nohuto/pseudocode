/*
 * XREFs of IpNlpReferenceNextHop
 * Callers:
 *     InetReferenceNextHopAf
 *     IppProcessPhysicalInterfaceRequest
 *     TlShimDiscoverPhysicalNexthopInterface
 *     WfpNlShimDiscoverPhysicalNexthopInterface
 * Callees:
 *     CarAcquireCacheAwareReference
 */

signed __int64 __fastcall IpNlpReferenceNextHop(unsigned int *a1)
{
  signed __int64 result; // rax

  result = *a1;
  if ( (_DWORD)result == 1634496585 )
  {
    return CarAcquireCacheAwareReference(*((_QWORD *)a1 + 4), 1);
  }
  if ( (_DWORD)result == 1701736521 )
  {
    _InterlockedIncrement((volatile signed __int32 *)a1 + 1);
  }
  return result;
}
