/*
 * XREFs of ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x18006689C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800669A8 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800C2F4C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800E562C (-_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ?_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z @ 0x180107370 (-_SetTextFilter@CDefView@@AEAAJPEBG0W4SET_TEXT_FILTER_FLAGS@@@Z.c)
 *     ?_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z @ 0x18010741C (-_EnsureLocationTextFilter@CDefView@@AEAAXPEAPEAUIFilterCondition@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x180227E94 (-GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x1802420C8 (-_SearchOnTextFilter@CDefView@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CDefView::_OnWinIniChange(struct IShellItem **this, unsigned __int64 a2, const unsigned __int16 *a3)
{
  int v6; // edx
  int v7; // ecx
  struct IShellItem *v8; // r8
  __int64 v9; // rsi
  __int64 v10; // r9
  int v11; // edx
  int v12; // ecx
  const WCHAR *v13; // r8
  int v14; // eax
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID v16; // [rsp+38h] [rbp-18h]
  struct IShellItem *v17; // [rsp+40h] [rbp-10h] BYREF

  if ( a3 )
  {
    if ( !StrCmpICW(a3, L"VisualEffects")
      || !StrCmpICW(a3, L"ShellState")
      || !StrCmpICW(a3, L"ShowRecent")
      || !StrCmpICW(a3, L"ShowFrequent") )
    {
      CDefView::_RefreshView(this, 0LL);
    }
    if ( !StrCmpICW(a3, L"SearchOptions") )
    {
      CDefView::_ApplySettings((CDefView *)this, 0, 0);
      if ( this[136]
        || (pv = 0LL,
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv),
            CDefView::_EnsureLocationTextFilter((CDefView *)this, (struct IFilterCondition **)&pv),
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&pv),
            this[136]) )
      {
        v17 = 0LL;
        if ( (int)GetScopeFromSearch(this[92], &v17) >= 0 )
        {
          v16 = 0LL;
          CoTaskMemFree(0LL);
          v8 = this[136];
          v9 = -1LL;
          v10 = -1LL;
          do
            ++v10;
          while ( *((_WORD *)&v8->lpVtbl + v10) );
          if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v7, v6, (_DWORD)v8, v10) >= 0 )
          {
            pv = 0LL;
            CoTaskMemFree(0LL);
            v13 = &pszStart;
            if ( this[138] )
              v13 = (const WCHAR *)this[138];
            do
              ++v9;
            while ( v13[v9] );
            if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, (_DWORD)v13, v9) >= 0 )
            {
              v14 = CDefView::_SetTextFilter(this, v16, pv, 1LL);
              *((_DWORD *)this + 222) = 0;
              if ( v14 >= 0 )
              {
                SafeRelease<IShellItem>(this + 92);
                ((void (__fastcall *)(struct IShellItem *, GUID *, struct IShellItem **))v17->lpVtbl->QueryInterface)(
                  v17,
                  &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                  this + 92);
                CDefView::_SearchOnTextFilter((CDefView *)this);
              }
            }
            CoTaskMemFree(pv);
          }
          CoTaskMemFree(v16);
        }
        ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v17);
      }
    }
  }
  if ( ((_DWORD)this[101] & 0x10000000) != 0 )
    CDefView::_OnWinIniChangeDesktop((CDefView *)this, a2, a3);
}
