/*
 * XREFs of ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x18068705C
 * Callers:
 *     ?Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z @ 0x1806872BC (-Init@CMenuAgent@@QEAAXPEAXPEAVCTrackPopupBar@@PEAUIMenuPopup@@PEAUHWND__@@3@Z.c)
 *     ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x180687A18 (-Reset@CMenuAgent@@QEAAXPEBX@Z.c)
 * Callees:
 *     ?Release@CBaseBar@@UEAAKXZ @ 0x1806762F0 (-Release@CBaseBar@@UEAAKXZ.c)
 */

CBaseBar *__fastcall SafeRelease<CTrackPopupBar>(CBaseBar **a1)
{
  CBaseBar *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CBaseBar *)CBaseBar::Release(result);
  return result;
}
