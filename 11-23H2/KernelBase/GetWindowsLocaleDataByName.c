/*
 * XREFs of GetWindowsLocaleDataByName @ 0x1800407B8
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     CreateTransientSpecificChain @ 0x18013DE2C (CreateTransientSpecificChain.c)
 *     ValidateLocaleFile @ 0x18013E538 (ValidateLocaleFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWindowsLocaleDataByName(unsigned __int16 *a1, int *a2, __int64 *a3)
{
  int v3; // r9d
  int v6; // r11d
  int v7; // ebp
  unsigned __int16 *v8; // r10
  __int64 v9; // r13
  __int64 v10; // r15
  unsigned __int16 *v11; // rsi
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // ax
  unsigned __int16 v14; // dx
  int v15; // ecx
  int v16; // eax
  int v18; // ecx

  v3 = (unsigned __int16)word_18037864A - 1;
  v6 = 0;
  if ( v3 >= 0 )
  {
    do
    {
      v7 = 85;
      v8 = a1;
      v9 = (v3 + v6) / 2;
      v10 = qword_180378670 + 2 + 2LL * *(unsigned __int16 *)(qword_180378668 + 8 * v9);
      v11 = (unsigned __int16 *)v10;
      while ( 1 )
      {
        v12 = *v8;
        v13 = *v8;
        if ( !*v8 )
          break;
        v14 = *v11;
        if ( !*v11 )
          break;
        if ( (unsigned __int16)(v12 - 65) <= 0x19u )
          v12 |= 0x20u;
        if ( (unsigned __int16)(v14 - 65) <= 0x19u )
          v14 |= 0x20u;
        if ( v12 == 95 )
          v12 = 45;
        if ( v14 == 95 )
          v14 = 45;
        v15 = v12 - v14;
        if ( v15 )
          goto LABEL_17;
        --v7;
        ++v8;
        ++v11;
        if ( v7 <= 0 )
        {
          v13 = *v8;
          break;
        }
      }
      if ( !v13 && !*v11 )
      {
        v18 = *(_DWORD *)(qword_180378668 + 8 * v9 + 4);
        if ( a2 )
          *a2 = v18 & 0x7FFFFFFF;
        if ( a3 )
        {
          if ( v18 < 0 || (v18 & 0xF0000) != 0 || v18 == 1034 )
            *a3 = v10;
          else
            *a3 = 0LL;
        }
        return qword_180378658 + *(unsigned __int16 *)(qword_180378668 + 8 * v9 + 2) * (unsigned __int16)word_180378650;
      }
      v15 = v13 != 0 ? 1 : -1;
LABEL_17:
      v16 = v9 - 1;
      if ( v15 >= 0 )
        v16 = v3;
      v3 = v16;
      if ( v15 >= 0 )
        v6 = v9 + 1;
    }
    while ( v6 <= v16 );
  }
  return 0LL;
}
