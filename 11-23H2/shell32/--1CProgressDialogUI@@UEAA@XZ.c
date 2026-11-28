/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ @ 0x1800325A4
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z @ 0x180032570 (--_ECProgressDialogUI@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDPA_Base@VElement@DirectUI@@V?$CTContainer_PolicyUnOwned@VElement@DirectUI@@@@@@QEAAHXZ @ 0x180032678 (-Destroy@-$CDPA_Base@VElement@DirectUI@@V-$CTContainer_PolicyUnOwned@VElement@DirectUI@@@@@@QEAA.c)
 *     ?Release@CProgressDialog@@UEAAKXZ @ 0x1800336F0 (-Release@CProgressDialog@@UEAAKXZ.c)
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 *     ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ @ 0x18011DFA8 (--1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ.c)
 */

void __fastcall CProgressDialogUI::~CProgressDialogUI(HWND *this)
{
  DirectUI::DUIXmlParser *v2; // rcx
  LPWSTR *v3; // rdi
  __int64 v4; // rsi
  CProgressDialog *v5; // rcx

  *this = (HWND)&CProgressDialogUI::`vftable';
  SetWindowLongPtrW(this[35], 16, 0LL);
  v2 = (DirectUI::DUIXmlParser *)this[38];
  if ( v2 )
    DirectUI::DUIXmlParser::Destroy(v2);
  v3 = (LPWSTR *)(this + 72);
  v4 = 5LL;
  do
  {
    Str_SetPtrW(v3++, 0LL);
    --v4;
  }
  while ( v4 );
  v5 = (CProgressDialog *)this[32];
  this[32] = 0LL;
  if ( v5 )
    CProgressDialog::Release(v5);
  CDPA_Base<DirectUI::Element,CTContainer_PolicyUnOwned<DirectUI::Element>>::Destroy(this + 46);
  AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::~EnableTextScalingForThemedWindowHelper((AccessibilityHelpers::EnableTextScalingForThemedWindowHelper *)(this + 80));
  if ( this[46] )
    CDPA_Base<DirectUI::Element,CTContainer_PolicyUnOwned<DirectUI::Element>>::Destroy(this + 46);
  DirectUI::HWNDElement::~HWNDElement((DirectUI::HWNDElement *)this);
}
