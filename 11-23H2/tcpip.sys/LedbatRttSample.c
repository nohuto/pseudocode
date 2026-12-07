/*
 * XREFs of LedbatRttSample
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     LedbatEtwEvent
 */

__int64 __fastcall LedbatRttSample(__int64 a1, unsigned int a2)
{
  __int16 v2; // bp
  unsigned int v4; // r11d
  __int64 v5; // r10
  unsigned __int8 v6; // r8
  __int64 v7; // rax
  __int16 v8; // ax
  unsigned int v10; // edx
  char v11; // cl
  unsigned __int8 v12; // cl
  char v13; // bl
  unsigned int v14; // r8d
  bool v15; // zf
  unsigned __int8 v16; // dl
  unsigned __int8 v17; // r8
  unsigned __int8 v18; // r10
  __int16 v19; // di
  unsigned __int8 v20; // cl
  __int16 v21; // dx

  v2 = *(_WORD *)(a1 + 4);
  v4 = a2 / 0x3E8;
  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 28;
  if ( a2 / 0x3E8 >= 0x7FFF )
  {
    LOWORD(v4) = 0x7FFF;
  }
  else if ( a2 < 0x7D0 )
  {
    LOWORD(v4) = 1;
  }
  if ( *(_QWORD *)(a1 + 32) != v5 )
  {
    v13 = 0;
    v14 = v5 - *(_DWORD *)(a1 + 32);
    if ( v14 >= 8 )
    {
      v14 = 8;
      goto LABEL_17;
    }
    v15 = (_DWORD)v5 == *(_DWORD *)(a1 + 32);
    while ( !v15 )
    {
LABEL_17:
      v16 = *(_BYTE *)(a1 + 13) ^ (*(_BYTE *)(a1 + 13) ^ (*(_BYTE *)(a1 + 13) + 1)) & 7;
      *(_BYTE *)(a1 + 13) = v16;
      if ( ((v16 ^ (v16 >> 3)) & 7) == 0 )
      {
        v13 = 1;
      }
      v15 = v14-- == 1;
      *(_WORD *)(a1 + 2LL * (v16 & 7) + 40) = 0x7FFF;
    }
    *(_QWORD *)(a1 + 32) = v5;
    if ( v13 )
    {
      v17 = *(_BYTE *)(a1 + 13) & 7;
      v18 = (v17 - 1) & 7;
      v19 = *(_WORD *)(a1 + 2LL * v17 + 40);
      if ( v18 != v17 )
      {
        do
        {
          v20 = v18;
          v21 = *(_WORD *)(a1 + 2LL * v18 + 40);
          if ( v21 >= v19 )
          {
            v20 = v17;
          }
          v18 = (v18 - 1) & 7;
          v17 = v20;
          if ( v21 >= v19 )
          {
            v21 = v19;
          }
          v19 = v21;
        }
        while ( v18 != v20 );
      }
      *(_BYTE *)(a1 + 13) ^= (*(_BYTE *)(a1 + 13) ^ (8 * v17)) & 0x38;
    }
  }
  v6 = *(_BYTE *)(a1 + 13);
  if ( (__int16)v4 >= *(__int16 *)(a1 + 2) )
  {
    LOWORD(v4) = *(_WORD *)(a1 + 2);
  }
  v7 = v6 & 7;
  *(_WORD *)(a1 + 2) = v4;
  if ( (__int16)v4 < *(__int16 *)(a1 + 2 * v7 + 40) )
  {
    *(_WORD *)(a1 + 2 * v7 + 40) = v4;
    v10 = *(unsigned __int8 *)(a1 + 13);
    v11 = *(_BYTE *)(a1 + 13) & 7;
    v6 = *(_BYTE *)(a1 + 13);
    if ( v11 != (((unsigned __int8)v10 >> 3) & 7) && *(_WORD *)(a1 + 2) <= *(_WORD *)(a1 + 2LL * ((v10 >> 3) & 7) + 40) )
    {
      v12 = v10 & 0xC7 | (8 * v11);
      *(_BYTE *)(a1 + 13) = v12;
      v6 = v12;
    }
  }
  v8 = *(_WORD *)(a1 + 2 * (((unsigned __int64)v6 >> 3) & 7) + 40);
  *(_WORD *)(a1 + 4) = v8;
  if ( v2 != v8 )
  {
    LedbatEtwEvent((__int16 *)a1, 4, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL);
  }
  return 0LL;
}
