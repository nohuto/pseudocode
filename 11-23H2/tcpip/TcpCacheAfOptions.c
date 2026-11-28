/*
 * XREFs of TcpCacheAfOptions @ 0x1C006BDA8
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C006B210 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCacheAfOptions(__int64 a1, __int64 a2)
{
  char v4; // cl
  char v5; // r8
  char v6; // dl
  char v7; // cl
  int v8; // ecx
  __int16 v9; // ax

  v4 = *(_BYTE *)(a1 + 803);
  if ( (v4 & 4) == 0 )
    *(_BYTE *)(a1 + 803) = v4 & 0xFD | (*(_BYTE *)(a2 + 156) != 0 ? 2 : 0);
  v5 = *(_BYTE *)(a1 + 801);
  v6 = v5;
  if ( (v5 & 2) == 0 )
  {
    if ( *(_BYTE *)(a2 + 185) )
    {
      if ( *(_BYTE *)(a2 + 185) == 1 )
      {
        v6 = v5 | 4;
      }
      else
      {
        if ( *(_BYTE *)(a2 + 185) != 2 )
          goto LABEL_9;
        v6 = v5 & 0xF3 | 8;
      }
    }
    else
    {
      v6 = v5 & 0xFB;
    }
    *(_BYTE *)(a1 + 801) = v6;
  }
LABEL_9:
  v7 = *(_BYTE *)(a1 + 800);
  if ( (v7 & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 772) = *(_DWORD *)(a2 + 164);
    *(_DWORD *)(a1 + 776) = *(_DWORD *)(a2 + 168);
  }
  if ( (v7 & 0x20) == 0 )
    *(_BYTE *)(a1 + 801) = v6 & 0x7F | (*(_BYTE *)(a2 + 157) != 0 ? 0x80 : 0);
  v8 = TcpPacingRate;
  *(_BYTE *)(a1 + 796) = *(_BYTE *)(a2 + 163);
  if ( v8 )
  {
    LOBYTE(v9) = *(_BYTE *)(a1 + 806) & 0xF1 | 8;
    *(_BYTE *)(a1 + 806) = v9;
    *(_DWORD *)(a1 + 512) = v8;
  }
  else
  {
    LOBYTE(v9) = (*(_BYTE *)(a1 + 806) ^ (2 * *(_BYTE *)(a2 + 200))) & 0xE;
    *(_BYTE *)(a1 + 806) ^= v9;
  }
  if ( *(_BYTE *)(a2 + 224) )
  {
    v9 = *(_WORD *)(a2 + 208);
    *(_WORD *)(a1 + 788) = v9;
  }
  if ( !*(_BYTE *)(a2 + 219) )
    *(_BYTE *)(a1 + 805) &= ~0x80u;
  return v9;
}
