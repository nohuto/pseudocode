/*
 * XREFs of ?StringToGuid@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAU_GUID@@@Z @ 0x1800F6D28
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x1800F6508 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?DecodeGuid@?$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z @ 0x1800F6344 (-DecodeGuid@-$CMiscHelpersT@VCEmptyType@@@@CAJPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CMiscHelpersT<CEmptyType>::StringToGuid(_WORD *a1, _OWORD *a2)
{
  __int64 v2; // rax
  int v3; // eax
  unsigned int v4; // ebx
  int v5; // ecx

  if ( !a1 || !a2 )
    goto LABEL_12;
  v2 = -1LL;
  do
    ++v2;
  while ( a1[v2] );
  if ( v2 == 38 )
  {
    if ( *a1 == 123 && a1[37] == 125 )
    {
      ++a1;
      goto LABEL_9;
    }
LABEL_12:
    v5 = -2147024809;
    v4 = -2147024809;
    goto LABEL_13;
  }
  if ( v2 != 36 )
    goto LABEL_12;
LABEL_9:
  v3 = CMiscHelpersT<CEmptyType>::DecodeGuid(a1, a2);
  v4 = v3;
  if ( v3 < 0 )
  {
    v5 = v3;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  return v4;
}
