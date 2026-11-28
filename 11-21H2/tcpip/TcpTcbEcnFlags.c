/*
 * XREFs of TcpTcbEcnFlags @ 0x1C006873C
 * Callers:
 *     TcpTcbKeepAliveSend @ 0x1C00680DC (TcpTcbKeepAliveSend.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpTcbEcnFlags(__int64 a1, int a2, int a3)
{
  int v3; // r11d
  char v4; // r10
  unsigned int v6; // r9d
  unsigned int v7; // edx
  int v8; // r8d
  unsigned int v9; // edx

  v3 = *(_DWORD *)(a1 + 712);
  v4 = 0;
  if ( (v3 & 0x1000) == 0 )
    return v4;
  v6 = *(_DWORD *)(a1 + 712);
  if ( (v3 & 0x4000) != 0 )
  {
    if ( *(int *)(a1 + 108) >= 4 )
    {
      if ( a3 + a2 - *(_DWORD *)(a1 + 132) <= 0 || (*(_BYTE *)(a1 + 120) & 0x20) != 0 )
        goto LABEL_4;
      v6 = v3 & 0xFFFFBFFF;
      *(_DWORD *)(a1 + 712) = v3 & 0xFFFFBFFF;
    }
    v4 = 0x80;
  }
LABEL_4:
  if ( (v6 & 0x2000) != 0 )
  {
    v4 |= 0x40u;
    if ( (*(_BYTE *)(a1 + 696) & 7) == 3 && *(int *)(a1 + 108) >= 4 )
    {
      v7 = *(_DWORD *)(a1 + 228);
      if ( v7 )
      {
        v8 = *(_DWORD *)(a1 + 648);
        if ( *(_DWORD *)(a1 + 432) - v8 < v7 )
        {
          v9 = v8 - *(_DWORD *)(a1 + 432) + v7;
          *(_DWORD *)(a1 + 228) = v9;
          if ( v9 )
            return v4;
        }
        else
        {
          *(_DWORD *)(a1 + 228) = 0;
        }
      }
      *(_DWORD *)(a1 + 712) = v6 & 0xFFFFDFFF;
    }
  }
  return v4;
}
