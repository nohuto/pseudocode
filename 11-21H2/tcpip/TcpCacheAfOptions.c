/*
 * XREFs of TcpCacheAfOptions @ 0x1C0049758
 * Callers:
 *     TcpContinueCreateAndConnect @ 0x1C0049870 (TcpContinueCreateAndConnect.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCacheAfOptions(__int64 a1, __int64 a2)
{
  char v4; // cl
  char v5; // r8
  char v6; // dl
  char v7; // cl
  int v8; // eax
  int v9; // eax
  char v10; // cl

  v4 = *(_BYTE *)(a1 + 699);
  if ( (v4 & 4) == 0 )
    *(_BYTE *)(a1 + 699) = v4 & 0xFD | (*(_BYTE *)(a2 + 156) != 0 ? 2 : 0);
  v5 = *(_BYTE *)(a1 + 697);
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
    *(_BYTE *)(a1 + 697) = v6;
  }
LABEL_9:
  v7 = *(_BYTE *)(a1 + 696);
  if ( (v7 & 0x40) == 0 )
  {
    *(_DWORD *)(a1 + 668) = *(_DWORD *)(a2 + 164);
    *(_DWORD *)(a1 + 672) = *(_DWORD *)(a2 + 168);
  }
  if ( (v7 & 0x20) == 0 )
    *(_BYTE *)(a1 + 697) = v6 & 0x7F | (*(_BYTE *)(a2 + 157) != 0 ? 0x80 : 0);
  *(_BYTE *)(a1 + 692) = *(_BYTE *)(a2 + 163);
  v8 = TcpPacingRate;
  if ( TcpPacingRate )
  {
    v10 = *(_BYTE *)(a1 + 702) & 0xE3 | 0x10;
    *(_BYTE *)(a1 + 702) = v10;
    *(_DWORD *)(a1 + 400) = v8;
    v9 = 16 * v8;
    *(_DWORD *)(a1 + 404) = v9;
  }
  else
  {
    v9 = (*(_BYTE *)(a1 + 702) ^ (unsigned __int8)(4 * *(_BYTE *)(a2 + 200))) & 0x1C;
    *(_BYTE *)(a1 + 702) ^= v9;
    v10 = *(_BYTE *)(a1 + 702);
  }
  if ( *(_BYTE *)(a2 + 224) )
  {
    LOWORD(v9) = *(_WORD *)(a2 + 208);
    *(_WORD *)(a1 + 684) = v9;
  }
  if ( !*(_BYTE *)(a2 + 219) )
    *(_BYTE *)(a1 + 702) = v10 & 0xFE;
  return v9;
}
