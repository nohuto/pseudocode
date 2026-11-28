/*
 * XREFs of QueryPortEndpointLocalAddress @ 0x1C0059854
 * Callers:
 *     InsertEndpointInAssignment @ 0x1C0059050 (InsertEndpointInAssignment.c)
 *     IsReusableAssignment @ 0x1C0059544 (IsReusableAssignment.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065F08 (InetAcquireWildcardPortUnderLock.c)
 *     EnumerateEndpointInAssignment @ 0x1C0097FF4 (EnumerateEndpointInAssignment.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C0140304 (ReferenceEndpointInAssignmentIfMatched.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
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
