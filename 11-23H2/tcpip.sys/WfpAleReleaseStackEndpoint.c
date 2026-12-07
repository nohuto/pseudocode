/*
 * XREFs of WfpAleReleaseStackEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     InetInspectDereferenceEndpoint
 */

void __fastcall WfpAleReleaseStackEndpoint(__int64 a1, __int64 a2, __int64 a3)
{
  if ( a1 != -1 )
  {
    InetInspectDereferenceEndpoint(a1, a2, a3);
  }
}
