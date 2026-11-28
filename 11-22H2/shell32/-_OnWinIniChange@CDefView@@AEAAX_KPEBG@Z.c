/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x180073BB8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x18000640C (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x1800677E8 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x180067894 (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x180073EF0 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B67A8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800B9D50 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800DB1BC (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_NXZ @ 0x18011BC58 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@detai_ea_18011BC58.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801A9744 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180383880 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDefView::_OnWinIniChange(struct IShellItem **this, unsigned __int64 a2, const unsigned __int16 *a3)
{
  bool v6; // al
  const WCHAR *v7; // rdx
  int v8; // edx
  int v9; // ecx
  struct IShellItem *v10; // r8
  __int64 v11; // rsi
  __int64 v12; // r9
  int v13; // edx
  int v14; // ecx
  const WCHAR *v15; // r8
  int v16; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v18; // [rsp+38h] [rbp-18h]
  struct IShellItem *v19; // [rsp+40h] [rbp-10h] BYREF

  v6 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedIXH>::GetImpl'::`2'::impl) != 0;
  if ( !a3 )
    goto LABEL_32;
  if ( v6 )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent")
      || !StrCmpICW(a3, L"ShowRecommendations") )
    {
      goto LABEL_15;
    }
    v7 = (const WCHAR *)L"ShowCloudFilesInQuickAccess";
  }
  else
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      goto LABEL_15;
    }
    v7 = L"ShowRecommendations";
  }
  if ( !StrCmpICW(a3, v7) )
LABEL_15:
    CDefView::_RefreshView(this, 0LL);
  if ( !StrCmpICW(a3, L"SearchOptions") )
  {
    CDefView::_ApplySettings((CDefView *)this, 0, 0);
    if ( this[144]
      || (pv = 0LL,
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv),
          CDefView::_EnsureLocationTextFilter((CDefView *)this, (IUnknown **)&pv),
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv),
          this[144]) )
    {
      v19 = 0LL;
      if ( (int)GetScopeFromSearch(this[99], &v19) >= 0 )
      {
        v18 = 0LL;
        CoTaskMemFree(0LL);
        v10 = this[144];
        v11 = -1LL;
        v12 = -1LL;
        do
          ++v12;
        while ( *((_WORD *)&v10->lpVtbl + v12) );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, (_DWORD)v10, v12) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v15 = &pszStart;
          if ( this[146] )
            v15 = (const WCHAR *)this[146];
          do
            ++v11;
          while ( v15[v11] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v14, v13, (_DWORD)v15, v11) >= 0 )
          {
            v16 = CDefView::_SetTextFilter((unsigned __int64)this, (const WCHAR *)v18, (const WCHAR *)pv, 1);
            *((_DWORD *)this + 236) = 0;
            if ( v16 >= 0 )
            {
              SafeRelease<IShellItem>(this + 99);
              ((void (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v19->lpVtbl->QueryInterface)(
                v19,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                this + 99);
              CDefView::_SearchOnTextFilter((CDefView *)this);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v18);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v19);
    }
  }
LABEL_32:
  if ( ((_DWORD)this[108] & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop((CDefView *)this, a2, a3);
}
