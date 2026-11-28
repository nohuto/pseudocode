/*
 * XREFs of TcpGetAllRscStatsParameters @ 0x1C00AB650
 * Callers:
 *     <none>
 * Callees:
 *     OlmTcpRscGetAllStats @ 0x1C00AB6B4 (OlmTcpRscGetAllStats.c)
 */

__int64 __fastcall TcpGetAllRscStatsParameters(__int64 a1)
{
  int v1; // eax
  void *v3; // rax
  void *v4; // rcx
  unsigned int v5; // ecx

  v1 = *(_DWORD *)(a1 + 32);
  if ( v1 )
  {
    v5 = -1073741811;
    if ( (unsigned int)(v1 - 1) <= 1 )
      return (unsigned int)-1073741822;
    return v5;
  }
  if ( *(_DWORD *)(a1 + 24) == 8 )
  {
    if ( (unsigned int)(*(_DWORD *)(a1 + 64) - 1) <= 0x3E )
    {
      return (unsigned int)-1073741789;
    }
    else
    {
      v3 = *(void **)(a1 + 56);
      if ( v3 )
      {
        v4 = *(void **)(a1 + 16);
        *(_DWORD *)(a1 + 64) = 64;
        return (unsigned int)OlmTcpRscGetAllStats(v4, v3);
      }
      else
      {
        return (unsigned int)-1073741811;
      }
    }
  }
  return 3221225507LL;
}
