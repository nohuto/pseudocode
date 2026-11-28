/*
 * XREFs of WfpAleAcquireEndpointContextFromHandle @ 0x1C0059870
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C0059740 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C00DD860 (WfpAleCancelEndpointDeleteNotification.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C00598A4 (WfpAleAcquireEndpoint.c)
 */

__int64 __fastcall WfpAleAcquireEndpointContextFromHandle(ULONG_PTR a1, _QWORD *a2)
{
  __int64 result; // rax

  result = WfpAleAcquireEndpoint(a1);
  if ( !result )
    *a2 = 0LL;
  return result;
}
