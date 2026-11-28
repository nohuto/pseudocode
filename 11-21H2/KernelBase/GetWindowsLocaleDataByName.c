/*
 * XREFs of GetWindowsLocaleDataByName @ 0x180036A58
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     CreateTransientSpecificChain @ 0x18010B08C (CreateTransientSpecificChain.c)
 *     ValidateLocaleFile @ 0x18010B754 (ValidateLocaleFile.c)
 * Callees:
 *     IsAltSortLCID @ 0x1800532DC (IsAltSortLCID.c)
 */

__int64 __fastcall GetWindowsLocaleDataByName(unsigned __int16 *a1, _DWORD *a2, __int64 *a3)
{
  int v3; // r9d
  int v6; // ebp
  int v7; // esi
  unsigned __int16 *v8; // r11
  __int64 v9; // r15
  __int64 v10; // r14
  unsigned __int16 *v11; // rbx
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // dx
  int v14; // edx
  int v15; // eax
  __int64 v17; // rcx
  __int64 v18; // r11

  v3 = (unsigned __int16)word_18033A5AA - 1;
  v6 = 0;
  if ( v3 >= 0 )
  {
    while ( 2 )
    {
      v7 = 85;
      v8 = a1;
      v9 = (v3 + v6) / 2;
      v10 = qword_18033A5D0 + 2 + 2LL * *(unsigned __int16 *)(qword_18033A5C8 + 8 * v9);
      v11 = (unsigned __int16 *)v10;
      while ( 1 )
      {
        v12 = *v8;
        if ( !*v8 )
          break;
        v13 = *v11;
        if ( !*v11 )
          goto LABEL_19;
        if ( (unsigned __int16)(v12 - 65) <= 0x19u )
          v12 |= 0x20u;
        if ( (unsigned __int16)(v13 - 65) <= 0x19u )
          v13 |= 0x20u;
        if ( v12 == 95 )
          v12 = 45;
        if ( v13 == 95 )
          v13 = 45;
        v14 = v12 - v13;
        if ( v14 )
          goto LABEL_20;
        --v7;
        ++v8;
        ++v11;
        if ( v7 <= 0 )
        {
          v12 = *v8;
          break;
        }
      }
      if ( v12 )
      {
LABEL_19:
        v14 = 1;
        goto LABEL_20;
      }
      if ( !*v11 )
      {
        v17 = *(unsigned int *)(qword_18033A5C8 + 8 * v9 + 4);
        if ( a2 )
          *a2 = v17 & 0x7FFFFFFF;
        if ( a3 )
        {
          if ( (int)v17 < 0 || (unsigned int)IsAltSortLCID(v17, 1LL) )
            *a3 = v10;
          else
            *a3 = v18;
        }
        return qword_18033A5B8 + *(unsigned __int16 *)(qword_18033A5C8 + 8 * v9 + 2) * (unsigned __int16)word_18033A5B0;
      }
      v14 = -1;
LABEL_20:
      v15 = v9 - 1;
      if ( v14 >= 0 )
        v15 = v3;
      v3 = v15;
      if ( v14 >= 0 )
        v6 = v9 + 1;
      if ( v6 <= v15 )
        continue;
      break;
    }
  }
  return 0LL;
}
