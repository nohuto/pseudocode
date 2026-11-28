/*
 * XREFs of WfpAleReleaseEndpointContext @ 0x1C00DF0C0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x1C004E480 (WfpAleDereferenceEndpoint.c)
 */

__int64 __fastcall WfpAleReleaseEndpointContext(__int64 a1)
{
  return WfpAleDereferenceEndpoint(a1, 15);
}
