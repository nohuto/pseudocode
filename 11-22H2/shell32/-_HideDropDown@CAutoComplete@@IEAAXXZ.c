/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2BF8
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C7E06 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x1801C8498 (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801C858E (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x1804A0560 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x1804A0C50 (-Show@CAutoComplete@@UEAAJH@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1804A1DF4 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1804A20AC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1804A3310 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A3694 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A414C (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1804A4340 (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1804A4A28 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x1804A5340 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NXZ @ 0x18011334C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49121850@@@details@wil@@QEAA_NX.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x1801133CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 *     _lambda_dd0a07de9f0ecfc03d20bbcd381d470b_::operator() @ 0x18011F658 (_lambda_dd0a07de9f0ecfc03d20bbcd381d470b_--operator().c)
 *     SyncMSAAFocusWithWin32 @ 0x180642A60 (SyncMSAAFocusWithWin32.c)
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
