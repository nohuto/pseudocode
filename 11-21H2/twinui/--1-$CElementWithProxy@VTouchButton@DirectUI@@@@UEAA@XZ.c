/*
 * XREFs of ??1?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAA@XZ @ 0x1802A5280
 * Callers:
 *     ??1CAppListTileElement@@EEAA@XZ @ 0x1802A52D4 (--1CAppListTileElement@@EEAA@XZ.c)
 *     ??_E?$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z @ 0x1802A5420 (--_E-$CElementWithProxy@VTouchButton@DirectUI@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CSafeElementProxy@@QEAAKXZ @ 0x1800EB0A0 (-Release@CSafeElementProxy@@QEAAKXZ.c)
 */

void __fastcall CElementWithProxy<DirectUI::TouchButton>::~CElementWithProxy<DirectUI::TouchButton>(
        CSafeElementProxy **a1)
{
  CSafeElementProxy *v2; // rcx

  *a1 = (CSafeElementProxy *)&CElementWithProxy<DirectUI::TouchButton>::`vftable';
  v2 = a1[47];
  if ( v2 )
  {
    CSafeElementProxy::Detach(v2);
    CSafeElementProxy::Release(a1[47]);
  }
  DirectUI::TouchButton::~TouchButton((DirectUI::TouchButton *)a1);
}
