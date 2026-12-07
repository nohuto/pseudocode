/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FE_SharedIXH@@@details@wil@@QEAA_NXZ
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDefView::_OnWinIniChange(CDefView *this, __int64 a2, const unsigned __int16 *a3)
{
  bool v6; // al
  __int64 v7; // r8
  const WCHAR *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  const WCHAR *v16; // r8
  int v17; // eax
  int v18; // [rsp+20h] [rbp-30h]
  int v19; // [rsp+20h] [rbp-30h]
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v21; // [rsp+38h] [rbp-18h] BYREF
  struct IShellItem *v22; // [rsp+40h] [rbp-10h] BYREF

  v6 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FE_SharedIXH>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FE_SharedIXH>::GetImpl'::`2'::impl) != 0;
  if ( !a3 )
  {
    goto LABEL_32;
  }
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
    v8 = (const WCHAR *)L"ShowCloudFilesInQuickAccess";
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
    v8 = L"ShowRecommendations";
  }
  if ( !StrCmpICW(a3, v8) )
  {
LABEL_15:
    CDefView::_RefreshView((__int64)this, 0, v7);
  }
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
      v22 = 0LL;
      if ( (int)GetScopeFromSearch(*((struct IShellItem **)this + 99), &v22) >= 0 )
      {
        v21 = 0LL;
        CoTaskMemFree(0LL);
        v11 = (const WCHAR *)*((_QWORD *)this + 144);
        v12 = -1LL;
        v13 = -1LL;
        do
        {
          ++v13;
        }
        while ( v11[v13] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, v11, v13, v18, (char **)&v21) >= 0 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          v16 = &pszStart;
          if ( *((_QWORD *)this + 146) )
          {
            v16 = (const WCHAR *)*((_QWORD *)this + 146);
          }
          do
          {
            ++v12;
          }
          while ( v16[v12] );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v15, v14, v16, v12, v19, (char **)&pv) >= 0 )
          {
            v17 = CDefView::_SetTextFilter((unsigned __int64)this, (const WCHAR *)v21, (const WCHAR *)pv, 1);
            *((_DWORD *)this + 236) = 0;
            if ( v17 >= 0 )
            {
              SafeRelease<IShellItem>((__int64 *)this + 99);
              ((void (__fastcall *)(struct IShellItem *, GUID *, char *))v22->lpVtbl->QueryInterface)(
                v22,
                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                (char *)this + 792);
              CDefView::_SearchOnTextFilter(this);
            }
          }
          CoTaskMemFree(pv);
        }
        CoTaskMemFree(v21);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v22);
    }
  }
LABEL_32:
  if ( (*((_DWORD *)this + 216) & 0x10000000) != 0 )
  {
    CDefView::_OnWinIniChangeDesktop((HWND *)this, a2, a3);
  }
}
