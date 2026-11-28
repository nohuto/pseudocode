/*
 * XREFs of LedbatRttSample @ 0x1C0084558
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0084904 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatRttSample(__int64 a1, unsigned int a2)
{
  __int16 v2; // bp
  unsigned __int64 v3; // rsi
  unsigned int v5; // r11d
  __int64 v6; // r10
  unsigned __int8 v7; // r8
  __int64 v8; // rax
  __int16 v9; // ax
  unsigned int v11; // edx
  char v12; // cl
  unsigned __int8 v13; // cl
  char v14; // bl
  unsigned int v15; // r8d
  bool v16; // zf
  unsigned __int8 v17; // dl
  unsigned __int8 v18; // r8
  unsigned __int8 v19; // r10
  __int16 v20; // di
  unsigned __int8 v21; // cl
  __int16 v22; // dx

  v2 = *(_WORD *)(a1 + 4);
  v3 = MEMORY[0xFFFFF78000000008];
  v5 = a2 / 0x3E8;
  v6 = MEMORY[0xFFFFF78000000008] >> 28;
  if ( a2 / 0x3E8 >= 0x7FFF )
  {
    LOWORD(v5) = 0x7FFF;
  }
  else if ( a2 < 0x7D0 )
  {
    LOWORD(v5) = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != v6 )
  {
    v14 = 0;
    v15 = v6 - *(_DWORD *)(a1 + 32);
    if ( v15 >= 8 )
    {
      v15 = 8;
      goto LABEL_17;
    }
    v16 = (_DWORD)v6 == *(_DWORD *)(a1 + 32);
    while ( !v16 )
    {
LABEL_17:
      v17 = *(_BYTE *)(a1 + 13) ^ (*(_BYTE *)(a1 + 13) ^ (*(_BYTE *)(a1 + 13) + 1)) & 7;
      *(_BYTE *)(a1 + 13) = v17;
      if ( ((v17 ^ (v17 >> 3)) & 7) == 0 )
        v14 = 1;
      v16 = v15-- == 1;
      *(_WORD *)(a1 + 2LL * (v17 & 7) + 40) = 0x7FFF;
    }
    *(_QWORD *)(a1 + 32) = v6;
    if ( v14 )
    {
      v18 = *(_BYTE *)(a1 + 13) & 7;
      v19 = (v18 - 1) & 7;
      v20 = *(_WORD *)(a1 + 2LL * v18 + 40);
      if ( v19 != v18 )
      {
        do
        {
          v21 = v19;
          v22 = *(_WORD *)(a1 + 2LL * v19 + 40);
          if ( v22 >= v20 )
            v21 = v18;
          v19 = (v19 - 1) & 7;
          v18 = v21;
          if ( v22 >= v20 )
            v22 = v20;
          v20 = v22;
        }
        while ( v19 != v21 );
      }
      *(_BYTE *)(a1 + 13) ^= (*(_BYTE *)(a1 + 13) ^ (8 * v18)) & 0x38;
    }
  }
  v7 = *(_BYTE *)(a1 + 13);
  if ( (__int16)v5 >= *(__int16 *)(a1 + 2) )
    LOWORD(v5) = *(_WORD *)(a1 + 2);
  v8 = v7 & 7;
  *(_WORD *)(a1 + 2) = v5;
  if ( (__int16)v5 < *(__int16 *)(a1 + 2 * v8 + 40) )
  {
    *(_WORD *)(a1 + 2 * v8 + 40) = v5;
    v11 = *(unsigned __int8 *)(a1 + 13);
    v12 = *(_BYTE *)(a1 + 13) & 7;
    v7 = *(_BYTE *)(a1 + 13);
    if ( v12 != (((unsigned __int8)v11 >> 3) & 7) && *(_WORD *)(a1 + 2) <= *(_WORD *)(a1 + 2LL * ((v11 >> 3) & 7) + 40) )
    {
      v13 = v11 & 0xC7 | (8 * v12);
      *(_BYTE *)(a1 + 13) = v13;
      v7 = v13;
    }
  }
  v9 = *(_WORD *)(a1 + 2 * (((unsigned __int64)v7 >> 3) & 7) + 40);
  *(_WORD *)(a1 + 4) = v9;
  if ( v2 != v9 )
    LedbatEtwEvent(a1, 4LL, v3 / 0x2710);
  return 0LL;
}
