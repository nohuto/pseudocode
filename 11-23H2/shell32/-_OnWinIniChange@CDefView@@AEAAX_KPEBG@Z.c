/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800ADBA8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180068238 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x1800682E4 (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180087E28 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800AA700 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800ADEE0 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800DB7F4 (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DCEDC (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_NXZ @ 0x18011D12C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@detai_ea_18011D12C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x1801A9BB4 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x180383060 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDefView::_OnWinIniChange(CDefView *this, unsigned __int64 a2, const unsigned __int16 *a3)
{
  bool v6; // al
  const WCHAR *v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  const WCHAR *v10; // r8
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v14; // rcx
  const WCHAR *v15; // r8
  int v16; // eax
  __int64 v17; // [rsp+20h] [rbp-30h]
  __int64 v18; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v20; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v21; // [rsp+40h] [rbp-10h] BYREF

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
    CDefView::_ApplySettings((IUnknown **)this, 0, 0);
    if ( *((_QWORD *)this + 144)
      || (pv = 0LL,
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv),
          CDefView::_EnsureLocationTextFilter(this, (IUnknown **)&pv),
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv),
          *((_QWORD *)this + 144)) )
    {
      v21 = 0LL;
      if ( (int)GetScopeFromSearch(*((struct IShellItem **)this + 99), &v21) >= 0 )
      {
        v20 = 0LL;
        CoTaskMemFree(0LL);
        v10 = (const WCHAR *)*((_QWORD *)this + 144);
        v11 = -1LL;
        v12 = -1LL;
        do
          ++v12;
        while ( v10[v12] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v9, v8, v10, v12, v17, (char **)&v20) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v15 = &pszStart;
          if ( *((_QWORD *)this + 146) )
            v15 = (const WCHAR *)*((_QWORD *)this + 146);
          do
            ++v11;
          while ( v15[v11] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v14, v13, v15, v11, v18, (char **)&pv) >= 0 )
          {
            v16 = CDefView::_SetTextFilter((unsigned __int64)this, (const WCHAR *)v20, (const WCHAR *)pv, 1);
            *((_DWORD *)this + 236) = 0;
            if ( v16 >= 0 )
            {
              SafeRelease<IShellItem>((char *)this + 792);
              ((void (__fastcall *)(struct IShellItem *, GUID *, char *))v21->lpVtbl->QueryInterface)(
                v21,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (char *)this + 792);
              CDefView::_SearchOnTextFilter(this);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v20);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v21);
    }
  }
LABEL_32:
  if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop(this, a2, a3);
}
