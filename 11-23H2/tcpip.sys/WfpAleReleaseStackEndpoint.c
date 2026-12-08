/*
 * XREFs of WfpAleReleaseStackEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     InetInspectDereferenceEndpoint
 */

void __fastcall WfpAleReleaseStackEndpoint(__int64 a1, int a2)
{
  if ( a1 != -1 )
  {
    InetInspectDereferenceEndpoint(a1, a2);
  }
}
