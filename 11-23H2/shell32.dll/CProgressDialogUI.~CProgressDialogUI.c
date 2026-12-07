/*
 * XREFs of ??1CProgressDialogUI@@UEAA@XZ
 * Callers:
 *     ??_ECProgressDialogUI@@UEAAPEAXI@Z
 * Callees:
 *     ??1EnableTextScalingForThemedWindowHelper@AccessibilityHelpers@@QEAA@XZ
 *     ?Destroy@?$CDPA_Base@VElement@DirectUI@@V?$CTContainer_PolicyUnOwned@VElement@DirectUI@@@@@@QEAAHXZ
 *     ?Release@CProgressDialog@@UEAAKXZ
 *     Str_SetPtrW
 */

void __fastcall CProgressDialogUI::~CProgressDialogUI(CProgressDialogUI *this)
{
  __int64 v2; // rcx
  LPWSTR *v3; // rdi
  __int64 v4; // rsi
  CProgressDialog *v5; // rcx

  *(_QWORD *)this = &CProgressDialogUI::`vftable';
  SetWindowLongPtrW(*((HWND *)this + 35), 16, 0LL);
  v2 = *((_QWORD *)this + 38);
  if ( v2 )
  {
    DirectUI::DUIXmlParser::Destroy(v2);
  }
  v3 = (LPWSTR *)((char *)this + 576);
  v4 = 5LL;
  do
  {
    Str_SetPtrW(v3++, 0LL);
    --v4;
  }
  while ( v4 );
  v5 = (CProgressDialog *)*((_QWORD *)this + 32);
  *((_QWORD *)this + 32) = 0LL;
  if ( v5 )
  {
    CProgressDialog::Release(v5);
  }
  CDPA_Base<DirectUI::Element,CTContainer_PolicyUnOwned<DirectUI::Element>>::Destroy((struct _DPA **)this + 46);
  AccessibilityHelpers::EnableTextScalingForThemedWindowHelper::~EnableTextScalingForThemedWindowHelper((CProgressDialogUI *)((char *)this + 640));
  if ( *((_QWORD *)this + 46) )
  {
    CDPA_Base<DirectUI::Element,CTContainer_PolicyUnOwned<DirectUI::Element>>::Destroy((struct _DPA **)this + 46);
  }
  DirectUI::HWNDElement::~HWNDElement((__int64)this);
}
