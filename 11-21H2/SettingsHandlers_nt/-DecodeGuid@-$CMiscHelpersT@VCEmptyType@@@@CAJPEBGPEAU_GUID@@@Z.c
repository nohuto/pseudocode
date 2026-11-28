/*
 * XREFs of ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x180095938
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x180095BB8 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$HexStringToNumber@E@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAE@Z @ 0x180095708 (--$HexStringToNumber@E@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAE@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::DecodeGuid(__int16 *a1, _OWORD *a2)
{
  int v4; // ebx
  int v5; // ecx
  __int16 *v6; // r8
  int v7; // edx
  unsigned int v8; // r9d
  __int16 v9; // cx
  unsigned __int8 v10; // al
  __int16 *v11; // r8
  __int16 v12; // dx
  unsigned int v13; // r9d
  __int16 v14; // cx
  unsigned __int8 v15; // al
  __int16 *v16; // r8
  __int16 v17; // dx
  unsigned int v18; // r9d
  __int16 v19; // cx
  unsigned __int8 v20; // al
  int v21; // eax
  __int128 v23; // [rsp+20h] [rbp-10h] BYREF

  if ( a1[8] != 45 || a1[13] != 45 || a1[18] != 45 || a1[23] != 45 )
  {
    v4 = -2147024809;
    v5 = -2147024809;
    goto LABEL_3;
  }
  v6 = a1;
  v4 = 0;
  v7 = 0;
  v8 = 0;
  while ( 1 )
  {
    v9 = *v6;
    if ( (unsigned __int16)(*v6 - 48) > 9u )
      break;
    v10 = v9 - 48;
LABEL_14:
    ++v8;
    ++v6;
    v7 = v10 + 16 * v7;
    if ( v8 >= 8 )
    {
      LODWORD(v23) = v7;
      goto LABEL_17;
    }
  }
  if ( (unsigned __int16)(v9 - 65) <= 5u )
  {
    v10 = v9 - 55;
    goto LABEL_14;
  }
  if ( (unsigned __int16)(v9 - 97) <= 5u )
  {
    v10 = *(_BYTE *)v6 - 87;
    goto LABEL_14;
  }
  v4 = -2147024809;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
LABEL_17:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 )
  {
LABEL_18:
    v5 = v4;
    goto LABEL_3;
  }
  v11 = a1 + 9;
  v4 = 0;
  v12 = 0;
  v13 = 0;
  while ( 2 )
  {
    v14 = *v11;
    if ( (unsigned __int16)(*v11 - 48) <= 9u )
    {
      v15 = v14 - 48;
      goto LABEL_26;
    }
    if ( (unsigned __int16)(v14 - 65) <= 5u )
    {
      v15 = v14 - 55;
      goto LABEL_26;
    }
    if ( (unsigned __int16)(v14 - 97) <= 5u )
    {
      v15 = *(_BYTE *)v11 - 87;
LABEL_26:
      ++v13;
      ++v11;
      v12 = v15 + 16 * v12;
      if ( v13 >= 4 )
      {
        WORD2(v23) = v12;
        goto LABEL_29;
      }
      continue;
    }
    break;
  }
  v4 = -2147024809;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
LABEL_29:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 )
    goto LABEL_18;
  v16 = a1 + 14;
  v4 = 0;
  v17 = 0;
  v18 = 0;
  while ( 2 )
  {
    v19 = *v16;
    if ( (unsigned __int16)(*v16 - 48) <= 9u )
    {
      v20 = v19 - 48;
      goto LABEL_37;
    }
    if ( (unsigned __int16)(v19 - 65) <= 5u )
    {
      v20 = v19 - 55;
      goto LABEL_37;
    }
    if ( (unsigned __int16)(v19 - 97) <= 5u )
    {
      v20 = *(_BYTE *)v16 - 87;
LABEL_37:
      ++v18;
      ++v16;
      v17 = v20 + 16 * v17;
      if ( v18 >= 4 )
      {
        WORD3(v23) = v17;
        goto LABEL_40;
      }
      continue;
    }
    break;
  }
  v4 = -2147024809;
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
LABEL_40:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 )
    goto LABEL_18;
  v21 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 19, (_BYTE *)&v23 + 8);
  v4 = v21;
  if ( v21 >= 0 )
  {
    v21 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 21, (_BYTE *)&v23 + 9);
    v4 = v21;
    if ( v21 >= 0 )
    {
      v21 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 24, (_BYTE *)&v23 + 10);
      v4 = v21;
      if ( v21 >= 0 )
      {
        v21 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 26, (_BYTE *)&v23 + 11);
        v4 = v21;
        if ( v21 >= 0 )
        {
          v21 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 28, (_BYTE *)&v23 + 12);
          v4 = v21;
          if ( v21 >= 0 )
          {
            v21 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 30, (_BYTE *)&v23 + 13);
            v4 = v21;
            if ( v21 >= 0 )
            {
              v21 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 32, (_BYTE *)&v23 + 14);
              v4 = v21;
              if ( v21 >= 0 )
              {
                v21 = CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(a1 + 34, (_BYTE *)&v23 + 15);
                v4 = v21;
                if ( v21 >= 0 )
                {
                  *a2 = v23;
                  goto LABEL_51;
                }
              }
            }
          }
        }
      }
    }
  }
  v5 = v21;
LABEL_3:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_51:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return (unsigned int)v4;
}
