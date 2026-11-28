/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x1C00CF5C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 */

__int64 __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  return WfpAleDereferenceEndpoint(a1, 15);
}
