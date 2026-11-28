/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C00590D4
 * Callers:
 *     InsertEndpointInAssignment @ 0x1C00588D0 (InsertEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C0058DC4 (IsReusableAssignment.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065798 (InetAcquireWildcardPortUnderLock.c)
 *     EnumerateEndpointInAssignment @ 0x1C0097874 (EnumerateEndpointInAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C013F7E4 (ReferenceEndpointInAssignmentIfMatched.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall QueryPortEndpointLocalAddress(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(unsigned __int64, __int64); // rax
  unsigned __int64 v3; // rcx

  if ( a2 && (a2 & 3) == 0 )
    return -1LL;
  v2 = *(__int64 (__fastcall **)(unsigned __int64, __int64))(a1 + 112);
  v3 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  LOBYTE(a2) = a2 & 3;
  return v2(v3, a2);
}
