/*
 * XREFs of MNIsOwnerDrawItem
 * Callers:
 *     ?MBC_RightJustifyMenu@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     ?xxxMNItemSize@@YAHAEBV?$SmartObjStackRef@UtagMENU@@@@PEAUtagWND@@HPEAUHDC__@@PEAUtagITEM@@HPEAUtagPOINT@@@Z
 *     ?xxxMNRecalcTabStrings@@YAKPEAUHDC__@@AEBV?$SmartObjStackRef@UtagMENU@@@@IIKK@Z
 *     xxxDrawMenuBarUnderlines
 *     xxxDrawMenuItem
 *     xxxMNCompute
 *     xxxMNInvertItem
 * Callees:
 *     MNIsUAHMenu
 */

__int64 __fastcall MNIsOwnerDrawItem(__int64 a1, _DWORD **a2)
{
  int v2; // eax
  unsigned int v3; // ecx

  if ( (**a2 & 0x100) != 0 )
  {
    return 1;
  }
  v2 = MNIsUAHMenu(a1);
  v3 = 0;
  if ( v2 )
  {
    return 1;
  }
  return v3;
}
