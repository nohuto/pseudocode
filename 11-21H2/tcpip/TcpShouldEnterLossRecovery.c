/*
 * XREFs of TcpShouldEnterLossRecovery @ 0x1C00B15A0
 * Callers:
 *     TcpRackTimeout @ 0x1C00B00BC (TcpRackTimeout.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpShouldEnterLossRecovery(__int64 a1)
{
  char v1; // dl
  int v2; // eax

  if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
  {
    v1 = 1;
    if ( (*(_DWORD *)(a1 + 712) & 0x10000000) == 0 && ((*(_BYTE *)(a1 + 944) & 8) != 0 || *(_BYTE *)(a1 + 160) != 3) )
      v1 = 0;
    LOBYTE(v2) = v1;
  }
  else if ( *(_BYTE *)(a1 + 160) == 3 )
  {
    LOBYTE(v2) = 1;
  }
  else if ( *(_BYTE *)(a1 + 160) < 3u && (*(_BYTE *)(a1 + 697) & 1) != 0 )
  {
    return (unsigned int)(*(_DWORD *)(a1 + 124) - *(_DWORD *)(a1 + 892)) >> 31;
  }
  else
  {
    LOBYTE(v2) = 0;
  }
  return v2;
}
