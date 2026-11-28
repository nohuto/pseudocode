/*
 * XREFs of WfpAleProcessEndpointPropertiesQuery @ 0x1C0164170
 * Callers:
 *     WfpAleDispatchIo @ 0x1C00C2F8C (WfpAleDispatchIo.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     WfpAleAcquireEndpoint @ 0x1C00A9D64 (WfpAleAcquireEndpoint.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C015A370 (WfpAleCopyEndpointToPublic.c)
 */

__int64 __fastcall WfpAleProcessEndpointPropertiesQuery(_LIST_ENTRY *a1, __int64 a2, int *a3)
{
  __int64 v5; // rbx
  __int64 v7[3]; // [rsp+30h] [rbp-18h] BYREF
  int v8; // [rsp+68h] [rbp+20h] BYREF

  v7[0] = 0LL;
  v8 = 0;
  v5 = WfpAleAcquireEndpoint(a1, v7);
  if ( !v5 )
  {
    v5 = WfpAleCopyEndpointToPublic((_QWORD *)v7[0], v7[0], *a3, &v8, a2);
    if ( !v5 )
      *a3 = v8;
  }
  if ( v7[0] )
    WfpAleDereferenceEndpoint(v7[0], 15);
  if ( v5 )
    WfpReportError(v5, (int)"WfpAleProcessEndpointPropertiesQuery");
  return v5;
}
