/*
 * XREFs of ?_EnsurePlayMusicMode@CPlayMusicCommand@@AEAAXPEAUIShellItemArray@@@Z @ 0x1802B8F24
 * Callers:
 *     ?GetTitle@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802B4C60 (-GetTitle@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?GetToolTip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1802B4DE0 (-GetToolTip@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z @ 0x18002F6D8 (-IShellItemArray_GetItemAt@@YAJPEAUIShellItemArray@@KAEBU_GUID@@PEAPEAX@Z.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z @ 0x1802BC5B8 (-_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CPlayMusicCommand::_EnsurePlayMusicMode(CPlayMusicCommand *this, struct IShellItemArray *a2)
{
  WCHAR *v4; // rcx
  LPCWSTR pszStr1; // [rsp+20h] [rbp-20h] BYREF
  void *v6; // [rsp+28h] [rbp-18h] BYREF

  if ( !*((_DWORD *)this + 13) )
  {
    *((_DWORD *)this + 13) = 1;
    LODWORD(pszStr1) = 0;
    if ( _SelectionContainsItems(a2, (unsigned int *)&pszStr1) )
    {
      if ( (_DWORD)pszStr1 == 1 )
      {
        v6 = 0LL;
        if ( (int)IShellItemArray_GetItemAt(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v6) >= 0 )
        {
          pszStr1 = 0LL;
          if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, LPCWSTR *))(*(_QWORD *)v6 + 136LL))(
                 v6,
                 &PKEY_ItemType,
                 &pszStr1) >= 0
            && (!StrCmpICW(pszStr1, L"Stack") || !StrCmpICW(pszStr1, L"Directory")) )
          {
            *((_DWORD *)this + 13) = 3;
          }
          v4 = (WCHAR *)pszStr1;
          pszStr1 = 0LL;
          CoTaskMemFree(v4);
        }
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v6);
      }
      else if ( (unsigned int)pszStr1 > 1 )
      {
        *((_DWORD *)this + 13) = 2;
      }
    }
  }
}
