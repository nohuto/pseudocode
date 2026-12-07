/*
 * XREFs of WfpAleAcquireEndpointContextFromHandle
 * Callers:
 *     WfpAleCancelEndpointDeleteNotification
 *     WfpAleRequestEndpointDeleteNotification
 * Callees:
 *     WfpAleAcquireEndpoint
 */

__int64 __fastcall WfpAleAcquireEndpointContextFromHandle(_LIST_ENTRY *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  result = WfpAleAcquireEndpoint(a1, &v4);
  if ( !result )
  {
    *a2 = v4;
  }
  return result;
}
