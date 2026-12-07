/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?Enable@CAutoComplete@@UEAAJH@Z
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z
 *     ?Show@CAutoComplete@@UEAAJH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     _lambda_dd0a07de9f0ecfc03d20bbcd381d470b_::operator()
 *     SyncMSAAFocusWithWin32
 */

void __fastcall CAutoComplete::_HideDropDown(CAutoComplete *this)
{
  HWND v2; // rcx
  LONG left; // edi
  LONG bottom; // esi
  char IsEnabled; // al
  HWND v6; // r10
  int v7; // ecx
  __int64 v8; // rdx
  struct IRawElementProviderSimple **v9; // r8
  int cy; // [rsp+28h] [rbp-40h]
  int uFlags; // [rsp+30h] [rbp-38h]
  CAutoComplete *v12; // [rsp+40h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-20h] BYREF

  v2 = (HWND)*((_QWORD *)this + 160);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      ShowWindow(*((HWND *)this + 160), 0);
      SyncMSAAFocusWithWin32();
    }
    GetWindowRect(*((HWND *)this + 141), &Rect);
    left = Rect.left;
    bottom = Rect.bottom;
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl);
    v6 = (HWND)*((_QWORD *)this + 160);
    uFlags = IsEnabled != 0 ? 528 : 16;
    if ( (*((_BYTE *)this + 1252) & 4) != 0 )
    {
      SetWindowPos(v6, 0LL, left, bottom, *((_DWORD *)this + 328), *((_DWORD *)this + 329), uFlags);
    }
    else
    {
      v7 = Rect.right - Rect.left;
      cy = *((_DWORD *)this + 353);
      *((_DWORD *)this + 328) = Rect.right - Rect.left;
      SetWindowPos(v6, 0LL, left, bottom, v7, cy, uFlags);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49121850>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49121850>::GetImpl'::`2'::impl) )
    {
      v12 = this;
      lambda_dd0a07de9f0ecfc03d20bbcd381d470b_::operator()((__int64 *)&v12, v8, v9);
    }
  }
}
