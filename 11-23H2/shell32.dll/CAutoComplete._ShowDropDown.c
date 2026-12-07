/*
 * XREFs of ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?Show@CAutoComplete@@UEAAJH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NXZ
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ
 *     ?_SubClassParent@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     _lambda_ea066822baf30ecda34de1c2fe3df128_::operator()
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
    {
      goto LABEL_6;
    }
LABEL_20:
    CAutoComplete::_HideDropDown(this);
    return;
  }
  if ( *((HWND *)this + 141) != GetFocus() )
  {
    goto LABEL_20;
  }
LABEL_6:
  if ( !IsWindowVisible(*((HWND *)this + 160)) )
  {
    if ( CAutoComplete::s_hwndDropDown )
    {
      ShowWindow(CAutoComplete::s_hwndDropDown, 0);
    }
    CAutoComplete::s_hwndDropDown = (HWND)*((_QWORD *)this + 160);
    AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    if ( CAutoComplete::s_hhookMouse )
    {
      UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    }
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
