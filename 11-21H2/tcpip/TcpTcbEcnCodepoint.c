/*
 * XREFs of TcpTcbEcnCodepoint @ 0x1C00686A8
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbEcnCodepoint(__int64 a1, int a2, int a3, __int64 a4)
{
  unsigned int v4; // eax
  unsigned int v6; // ecx
  __int16 v7; // cx

  v4 = *(_DWORD *)(a1 + 712);
  if ( (v4 & 0x1000) != 0
    && (v7 = *(_WORD *)(a1 + 120), LOBYTE(v4) = (v4 & 0x10000) == 0, (((v7 & 0x20) == 0) & (unsigned __int8)v4) != 0) )
  {
    if ( (v7 & 1) != 0 || a3 + a2 - *(_DWORD *)(a1 + 132) > 0 )
    {
      v4 = *(_DWORD *)(a4 + 12) & 0xFFFFFFEC | 2;
      *(_DWORD *)(a4 + 12) = v4;
      return v4;
    }
    *(_DWORD *)(a4 + 12) &= 0xFFFFFFFC;
    v6 = *(_DWORD *)(a4 + 12) & 0xFFFFFFEF;
    if ( a3 )
    {
      v4 = (*(_DWORD *)(a1 + 712) >> 8) & 0x10;
      v6 |= v4;
    }
  }
  else
  {
    *(_DWORD *)(a4 + 12) &= 0xFFFFFFFC;
    v4 = *(_DWORD *)(a4 + 12);
    v6 = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 712))) & 0x10;
  }
  *(_DWORD *)(a4 + 12) = v6;
  return v4;
}
