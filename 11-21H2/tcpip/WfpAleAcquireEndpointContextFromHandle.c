/*
 * XREFs of WfpAleAcquireEndpointContextFromHandle @ 0x1C00A9D30
 * Callers:
 *     WfpAleRequestEndpointDeleteNotification @ 0x1C00A9BF0 (WfpAleRequestEndpointDeleteNotification.c)
 *     WfpAleCancelEndpointDeleteNotification @ 0x1C00CEEA0 (WfpAleCancelEndpointDeleteNotification.c)
 * Callees:
 *     WfpAleAcquireEndpoint @ 0x1C00A9D64 (WfpAleAcquireEndpoint.c)
 */

__int64 __fastcall WfpAleAcquireEndpointContextFromHandle(ULONG_PTR a1, _QWORD *a2)
{
  __int64 result; // rax

  result = WfpAleAcquireEndpoint(a1);
  if ( !result )
    *a2 = 0LL;
  return result;
}
