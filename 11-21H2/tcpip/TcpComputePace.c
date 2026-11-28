/*
 * XREFs of TcpComputePace @ 0x1C0133E48
 * Callers:
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpComputePace(__int64 a1, unsigned int a2, unsigned int *a3, unsigned int *a4)
{
  unsigned int v6; // r10d
  unsigned int v7; // eax
  bool result; // al
  unsigned int v9; // eax
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  unsigned int v12; // r11d
  unsigned int v13; // eax
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r9d

  v6 = a2;
  if ( (*(_BYTE *)(a1 + 702) & 0x1C) == 0x10 )
  {
    v7 = *(_DWORD *)(a1 + 404);
    *a3 = 16;
    if ( v7 < a2 )
      v6 = v7;
    result = 1;
    *a4 = v6;
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 192);
    v10 = *(_DWORD *)(a1 + 196);
    v11 = *(_DWORD *)(a1 + 164);
    v12 = *(_DWORD *)(a1 + 616) >> 13;
    if ( v9 >= v10 )
    {
      v10 = v11 + v9;
    }
    else
    {
      v13 = 2 * v9;
      if ( v13 <= v10 )
        v10 = v13;
    }
    v14 = v10 / v11;
    v15 = v14 >> 1;
    if ( v14 >> 1 < 4 )
      v15 = 4;
    if ( v12 <= 0x10 || v14 < 4 )
    {
      return 0;
    }
    else
    {
      v16 = 16 * v14 / v12;
      if ( v16 <= v15 )
      {
        v15 = 16 * v14 / v12;
        if ( v16 < 4 )
          v15 = 4;
      }
      v17 = v12 * v15 / v14;
      if ( v17 < 0x10 )
        v17 = 16;
      v18 = v15 * v11;
      *a3 = v17;
      *a4 = v18;
      return a2 >= v18;
    }
  }
  return result;
}
