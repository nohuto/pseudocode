/*
 * XREFs of TcpGetAllRscStatsParameters @ 0x1C00B2D50
 * Callers:
 *     <none>
 * Callees:
 *     OlmTcpRscGetAllStats @ 0x1C00B2DA8 (OlmTcpRscGetAllStats.c)
 */

__int64 __fastcall TcpGetAllRscStatsParameters(__int64 a1)
{
  int v1; // edx
  void *v3; // rdx
  void *v4; // rcx

  v1 = *(_DWORD *)(a1 + 32);
  if ( !v1 )
  {
    if ( *(_DWORD *)(a1 + 24) != 8 || (unsigned int)(*(_DWORD *)(a1 + 64) - 1) <= 0x3E )
      return 3221225507LL;
    v3 = *(void **)(a1 + 56);
    if ( v3 )
    {
      v4 = *(void **)(a1 + 16);
      *(_DWORD *)(a1 + 64) = 64;
      return OlmTcpRscGetAllStats(v4, v3);
    }
    return 3221225485LL;
  }
  if ( (unsigned int)(v1 - 1) > 1 )
    return 3221225485LL;
  return 3221225474LL;
}
