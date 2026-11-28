/*
 * XREFs of ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1803469E8
 * Callers:
 *     ?_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z @ 0x180346F30 (-_OnSetSelectPathW@CBrowseForFolder@@AEAAJPEBG@Z.c)
 *     ?_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180346FC0 (-_OnSetSelectPidl@CBrowseForFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z @ 0x180347214 (-_OnTreeSelectChange@CBrowseForFolder@@AEAAJK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x180347304 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___ @ 0x180117068 (MessageBoxHelper--ShellMessageBoxTextScaled_unsigned_short___.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?BFSFCallback@@YAHPEAUBFSF@@I_J@Z @ 0x180342F68 (-BFSFCallback@@YAHPEAUBFSF@@I_J@Z.c)
 *     ?_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180345720 (-_DoesFilterAllow@CBrowseForFolder@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     CanDoNewFolderInFolderIDList @ 0x180649ED4 (CanDoNewFolderInFolderIDList.c)
 */

__int64 __fastcall CBrowseForFolder::_OnPidlNavigation(CBrowseForFolder *this, IUnknown *punk, char a3)
{
  HRESULT v6; // esi
  __int64 v7; // rcx
  const WCHAR *v8; // rbx
  HWND DlgItem; // rax
  WCHAR *v10; // rcx
  __int64 v11; // rcx
  int v12; // ebx
  HWND v13; // rax
  BOOL v14; // ebx
  HWND v15; // rax
  char IsEnabled; // al
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  HWND v20; // rdx
  __int64 fuStyle; // [rsp+20h] [rbp-30h]
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-20h] BYREF
  LPCWSTR lpString; // [rsp+38h] [rbp-18h] BYREF

  v6 = SHGetIDListFromObject(punk, &ppidl);
  if ( v6 >= 0 )
  {
    if ( (unsigned int)CBrowseForFolder::_DoesFilterAllow(this, ppidl, a3 & 4) )
    {
      IUnknown_Set((IUnknown **)this + 6, punk);
      if ( (a3 & 2) != 0 )
      {
        v7 = *((_QWORD *)this + 4);
        if ( v7 )
          (*(void (__fastcall **)(__int64, IUnknown *, __int64, __int64))(*(_QWORD *)v7 + 88LL))(v7, punk, 1LL, 1LL);
      }
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPCWSTR *))(**((_QWORD **)this + 6) + 40LL))(
             *((_QWORD *)this + 6),
             0LL,
             &lpString);
      if ( v6 >= 0 )
      {
        v8 = lpString;
        DlgItem = GetDlgItem(*((HWND *)this + 9), 14148);
        SetWindowTextW(DlgItem, v8);
        v10 = (WCHAR *)lpString;
        *((_DWORD *)this + 14) = 0;
        CoTaskMemFree(v10);
      }
      v11 = *((_QWORD *)this + 5);
      if ( v11 )
        (*(void (__fastcall **)(__int64, LPITEMIDLIST))(*(_QWORD *)v11 + 32LL))(v11, ppidl);
      if ( (a3 & 1) != 0 )
      {
        v12 = CanDoNewFolderInFolderIDList(ppidl);
        v13 = GetDlgItem(*((HWND *)this + 9), 14150);
        EnableWindow(v13, v12);
        v14 = v6 >= 0 && ((a3 & 4) != 0 || (unsigned int)CBrowseForFolder::_DoesFilterAllow(this, ppidl, 1));
        v15 = GetDlgItem(*((HWND *)this + 9), 1);
        EnableWindow(v15, v14);
        if ( v6 >= 0 )
          BFSFCallback(*((struct BFSF **)this + 10), 2LL, (__int64)ppidl);
      }
    }
    else if ( (a3 & 8) != 0 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPCWSTR *))punk->lpVtbl[1].Release)(
             punk,
             2147794944LL,
             &lpString);
      if ( v6 >= 0 )
      {
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl);
        v20 = (HWND)*((_QWORD *)this + 9);
        if ( IsEnabled )
          MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___(v17, v20, v18, v19, fuStyle, (__int64)lpString);
        else
          ShellMessageBoxW(g_hinst, v20, (LPCWSTR)0x193F, (LPCWSTR)0x193E, 0x10u, lpString);
        v6 = -2147023673;
        CoTaskMemFree((LPVOID)lpString);
      }
    }
    else
    {
      v6 = -2147024773;
    }
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v6;
}
