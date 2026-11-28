/*
 * XREFs of ??$HexStringToNumber@E@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAE@Z @ 0x1800F622C
 * Callers:
 *     ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x1800F6344 (-DecodeGuid@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::HexStringToNumber<unsigned char>(__int64 a1, _BYTE *a2)
{
  unsigned int v2; // ebx
  char v3; // r8
  unsigned int i; // r9d
  __int16 v6; // cx
  char v7; // r8

  v2 = 0;
  v3 = 0;
  for ( i = 0; i < 2; ++i )
  {
    v6 = *(_WORD *)(a1 + 2LL * i);
    if ( (unsigned __int16)(v6 - 48) > 9u )
    {
      if ( (unsigned __int16)(v6 - 65) > 5u )
      {
        if ( (unsigned __int16)(v6 - 97) > 5u )
        {
          v2 = -2147024809;
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
          goto LABEL_12;
        }
        v7 = 16 * v3 - 87;
      }
      else
      {
        v7 = 16 * v3 - 55;
      }
    }
    else
    {
      v7 = 16 * (v3 + 13);
    }
    v3 = *(_BYTE *)(a1 + 2LL * i) + v7;
  }
  *a2 = v3;
LABEL_12:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
