/*
 * XREFs of ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A414C
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C7E06 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x1804A0C50 (-Show@CAutoComplete@@UEAAJH@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4A28 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NXZ @ 0x18011334C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NX.c)
 *     _lambda_ea066822baf30ecda34de1c2fe3df128_::operator() @ 0x18011F7C4 (_lambda_ea066822baf30ecda34de1c2fe3df128_--operator().c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2BF8 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ @ 0x1804A2F30 (-_IsComboboxDropped@CAutoComplete@@IEAAHXZ.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A3694 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1804A49A8 (-_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall CAutoComplete::_ShowDropDown(CAutoComplete *this)
{
  __int64 v2; // rdx
  struct IRawElementProviderSimple **v3; // r8
  HWND Parent; // rdi
  HWND Focus; // rsi
  CAutoComplete *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 160)
    || (unsigned int)CAutoComplete::_IsComboboxDropped(this)
    || (*((_BYTE *)this + 1252) & 0x40) != 0 )
  {
    return;
  }
  if ( !IsWindowVisible(*((HWND *)this + 141)) )
  {
    Parent = GetParent(*((HWND *)this + 141));
    Focus = GetFocus();
    if ( !Parent || !IsWindowVisible(Parent) || Parent == Focus || IsChild(Focus, Parent) || IsChild(Parent, Focus) )
      goto LABEL_6;
LABEL_20:
    CAutoComplete::_HideDropDown(this);
    return;
  }
  if ( *((HWND *)this + 141) != GetFocus() )
    goto LABEL_20;
LABEL_6:
  if ( !IsWindowVisible(*((HWND *)this + 160)) )
  {
    if ( CAutoComplete::s_hwndDropDown )
      ShowWindow(CAutoComplete::s_hwndDropDown, 0);
    CAutoComplete::s_hwndDropDown = (HWND)*((_QWORD *)this + 160);
    AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    if ( CAutoComplete::s_hhookMouse )
      UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    CAutoComplete::s_hhookMouse = SetWindowsHookExW(7, CAutoComplete::s_MouseHook, g_hinst, 0);
    ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    CAutoComplete::_SubClassParent((DWORD_PTR)this, *((HWND *)this + 141));
  }
  CAutoComplete::_PositionDropDown((HWND *)this);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49121850>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49121850>::GetImpl'::`2'::impl) )
  {
    v6 = this;
    lambda_ea066822baf30ecda34de1c2fe3df128_::operator()((__int64 *)&v6, v2, v3);
  }
}
