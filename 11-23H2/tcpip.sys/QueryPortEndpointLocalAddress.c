/*
 * XREFs of QueryPortEndpointLocalAddress
 * Callers:
 *     EnumerateEndpointInAssignment
 *     InetAcquireWildcardPortUnderLock
 *     InsertEndpointInAssignment
 *     IsReusableAssignment
 *     ReferenceEndpointInAssignmentIfMatched
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall QueryPortEndpointLocalAddress(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(unsigned __int64, __int64); // rax
  unsigned __int64 v3; // rcx

  if ( a2 && (a2 & 3) == 0 )
  {
    return -1LL;
  }
  v2 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 112);
  v3 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  LOBYTE(a2) = a2 & 3;
  return v2(v3, a2);
}
