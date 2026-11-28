/*
 * XREFs of TcpRefreshMssForTcb @ 0x1C00B2580
 * Callers:
 *     TcpSetSockOptTcb @ 0x1C00429C0 (TcpSetSockOptTcb.c)
 *     TcpUpdatePathInfoTcb @ 0x1C004F0F0 (TcpUpdatePathInfoTcb.c)
 *     TcpRecomputeMss @ 0x1C00B24D8 (TcpRecomputeMss.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpRefreshMssForTcb(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r9d
  int v3; // r8d
  __int64 v4; // rax
  unsigned int v5; // edx
  unsigned int v6; // r8d
  __int64 v7; // rdx

  v2 = a2;
  v3 = 1240;
  if ( (*(_BYTE *)(a1 + 699) & 2) == 0 || !a2 )
  {
    v2 = 556;
    if ( *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL) == 23 )
      v2 = 1240;
  }
  LOBYTE(v4) = -(*(_BYTE *)(a1 + 697) & 4);
  v5 = (*(_BYTE *)(a1 + 697) & 4) != 0 ? 32 : 20;
  if ( v2 <= v5 )
  {
    v4 = *(_QWORD *)(a1 + 16);
    if ( *(_WORD *)(v4 + 24) != 23 )
      v3 = 556;
  }
  else
  {
    v3 = v2;
  }
  v6 = v3 - v5;
  *(_DWORD *)(a1 + 164) = v6;
  if ( (*(_BYTE *)(a1 + 680) & 2) != 0 )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 832) + 16LL);
    LODWORD(v4) = v6;
    if ( *(_DWORD *)(v7 + 116) < v6 )
    {
      *(_DWORD *)(v7 + 116) = v6;
      LODWORD(v4) = *(_DWORD *)(a1 + 164);
    }
    if ( *(_DWORD *)(v7 + 120) > (unsigned int)v4 )
      *(_DWORD *)(v7 + 120) = v4;
  }
  return v4;
}
