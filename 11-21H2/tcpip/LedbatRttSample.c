/*
 * XREFs of LedbatRttSample @ 0x1C0001008
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0001418 (LedbatEtwEvent.c)
 */

__int64 __fastcall LedbatRttSample(__int64 a1, unsigned int a2)
{
  __int16 v2; // r12
  unsigned __int64 v3; // r15
  unsigned int v5; // r11d
  __int64 v6; // r10
  unsigned __int8 v7; // dl
  int v8; // ecx
  __int16 v9; // bx
  __int16 v10; // di
  int v11; // eax
  __int16 v12; // r8
  __int64 v13; // rax
  __int16 v14; // dx
  __int16 v15; // ax
  __int16 v16; // cx
  char v18; // bl
  unsigned int v19; // r8d
  unsigned __int8 v20; // dl
  unsigned __int8 v21; // r8
  unsigned __int8 v22; // r10
  __int16 v23; // di
  unsigned __int8 v24; // cl
  __int16 v25; // dx
  unsigned int v26; // ecx
  char v27; // r8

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
    v18 = 0;
    v19 = v6 - *(_DWORD *)(a1 + 32);
    if ( v19 < 8 )
    {
      if ( !v19 )
      {
LABEL_27:
        *(_QWORD *)(a1 + 32) = v6;
        if ( v18 )
        {
          v21 = *(_BYTE *)(a1 + 7) & 7;
          v22 = (v21 - 1) & 7;
          v23 = *(_WORD *)(a1 + 2LL * v21 + 40);
          if ( v22 != v21 )
          {
            do
            {
              v24 = v22;
              v25 = *(_WORD *)(a1 + 2LL * v22 + 40);
              if ( v25 >= v23 )
                v24 = v21;
              v22 = (v22 - 1) & 7;
              v21 = v24;
              if ( v25 >= v23 )
                v25 = v23;
              v23 = v25;
            }
            while ( v22 != v24 );
          }
          *(_BYTE *)(a1 + 7) ^= (*(_BYTE *)(a1 + 7) ^ (8 * v21)) & 0x38;
        }
        goto LABEL_5;
      }
    }
    else
    {
      v19 = 8;
    }
    do
    {
      v20 = *(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) ^ (*(_BYTE *)(a1 + 7) + 1)) & 7;
      *(_BYTE *)(a1 + 7) = v20;
      if ( ((v20 ^ (v20 >> 3)) & 7) == 0 )
        v18 = 1;
      *(_WORD *)(a1 + 2LL * (v20 & 7) + 40) = 0x7FFF;
      --v19;
    }
    while ( v19 );
    goto LABEL_27;
  }
LABEL_5:
  *(_WORD *)(a1 + 2 * ((unsigned __int64)*(unsigned __int8 *)(a1 + 7) >> 6) + 8) = v5;
  v7 = *(_BYTE *)(a1 + 7) + 64;
  *(_BYTE *)(a1 + 7) = v7;
  v8 = *(__int16 *)(a1 + 8);
  v9 = *(_WORD *)(a1 + 12);
  v10 = *(_WORD *)(a1 + 14);
  v11 = v9;
  if ( *(_WORD *)(a1 + 8) >= *(_WORD *)(a1 + 10) )
    v8 = *(__int16 *)(a1 + 10);
  v12 = *(_WORD *)(a1 + 8);
  if ( v9 >= v10 )
    v11 = *(__int16 *)(a1 + 14);
  if ( v8 < v11 )
  {
    if ( *(_WORD *)(a1 + 8) >= *(_WORD *)(a1 + 10) )
      v12 = *(_WORD *)(a1 + 10);
  }
  else
  {
    v12 = *(_WORD *)(a1 + 14);
    if ( v9 < v10 )
      v12 = *(_WORD *)(a1 + 12);
  }
  v13 = v7 & 7;
  *(_WORD *)(a1 + 2) = v12;
  if ( v12 < *(__int16 *)(a1 + 2 * v13 + 40) )
  {
    *(_WORD *)(a1 + 2 * v13 + 40) = v12;
    v26 = *(unsigned __int8 *)(a1 + 7);
    v27 = *(_BYTE *)(a1 + 7) & 7;
    v7 = *(_BYTE *)(a1 + 7);
    if ( v27 != (((unsigned __int8)v26 >> 3) & 7) && *(_WORD *)(a1 + 2) <= *(_WORD *)(a1 + 2LL * ((v26 >> 3) & 7) + 40) )
    {
      v7 = v26 & 0xC7 | (8 * v27);
      *(_BYTE *)(a1 + 7) = v7;
    }
  }
  v14 = *(_WORD *)(a1 + 2 * (((unsigned __int64)v7 >> 3) & 7) + 40);
  v15 = *(_WORD *)(a1 + 2);
  *(_WORD *)(a1 + 4) = v14;
  v16 = v15 - v14;
  if ( v15 <= v14 )
    v16 = 0;
  *(_WORD *)a1 = *(_WORD *)(a1 + 20) - v16;
  if ( v2 != v14 )
    LedbatEtwEvent(a1, 4LL, v3 / 0x2710);
  return 0LL;
}
