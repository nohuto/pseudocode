/*
 * XREFs of ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18061B1A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B9C0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     ?ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ @ 0x1801150BC (-ClearAllHwndAccProperties@PropSheetAccAnnotation@@QEAAXXZ.c)
 *     ??_GPropSheetAccAnnotation@@QEAAPEAXI@Z @ 0x18011D558 (--_GPropSheetAccAnnotation@@QEAAPEAXI@Z.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___9 @ 0x18015F684 (MessageBoxHelper--ShellMessageBoxTextScaled___9.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18061AD50 (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18061B054 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 *     ?ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ @ 0x18061B680 (-ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ.c)
 */

_BOOL8 __fastcall AdvancedOptionsDlgProc(HWND hDlg, int a2, __int16 a3, struct tagNMHDR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // eax
  HWND Parent; // rax
  HWND v17; // rcx
  LRESULT v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  PropSheetAccAnnotation *v21; // rcx
  PropSheetAccAnnotation *v22; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-48h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-40h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hDlg, 16);
  v9 = WindowLongPtrW;
  if ( a2 == 272 )
    return AdvancedDlgInit(hDlg, (__int64)a4);
  if ( !WindowLongPtrW )
    return 0LL;
  switch ( a2 )
  {
    case 2:
      v19 = *(_QWORD *)(WindowLongPtrW + 16);
      if ( v19 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 32LL))(v19, 1LL);
        v20 = *(_QWORD *)(v9 + 16);
        *(_QWORD *)(v9 + 16) = 0LL;
        if ( v20 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
      v21 = *(PropSheetAccAnnotation **)(v9 + 40);
      if ( v21 )
      {
        PropSheetAccAnnotation::ClearAllHwndAccProperties(v21);
        v22 = *(PropSheetAccAnnotation **)(v9 + 40);
        if ( v22 )
          PropSheetAccAnnotation::`scalar deleting destructor'(v22);
        *(_QWORD *)(v9 + 40) = 0LL;
      }
      LocalFree((HLOCAL)v9);
      SetWindowLongPtrW(hDlg, 16, 0LL);
      return 0LL;
    case 78:
      AdvancedDlgOnNotify((HWND *)WindowLongPtrW, a4);
      return 1LL;
    case 123:
      if ( a4 != (struct tagNMHDR *)-1LL )
      {
        v17 = *(HWND *)(WindowLongPtrW + 8);
        Point.x = (__int16)a4;
        Point.y = SWORD1(a4);
        ScreenToClient(v17, &Point);
        v18 = SendMessageW(*(HWND *)(v9 + 8), 0x1111u, 0LL, (LPARAM)&Point);
        if ( v18 )
          SendMessageW(*(HWND *)(v9 + 8), 0x110Bu, 9uLL, v18);
      }
      return 0LL;
    case 273:
      if ( a3 == 30121 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 16) + 32LL))(*(_QWORD *)(WindowLongPtrW + 16));
        Parent = GetParent(hDlg);
        SendMessageW(Parent, 0x468u, (WPARAM)hDlg, 0LL);
      }
      else
      {
        if ( a3 == 30122 )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
            v15 = MessageBoxHelper::ShellMessageBoxTextScaled___9(v14, hDlg, (const WCHAR *)0x7645);
          else
            v15 = ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7645, (LPCWSTR)0x7643, 0x44u);
          if ( v15 != 6 )
            return 0LL;
          if ( CoCreateInstance(&CLSID_InfoBarManager, 0LL, 1u, &GUID_9040e4e1_1ef9_4949_a379_36bc095d1ce4, &ppv) >= 0 )
          {
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 40LL))(ppv);
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          CFolderOptionsPsx::ResetDefFolderSettings(*(CFolderOptionsPsx **)(v9 + 24));
        }
        else
        {
          if ( a3 != 30123 )
            return 0LL;
          v12 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl)
              ? MessageBoxHelper::ShellMessageBoxTextScaled___9(v11, hDlg, (const WCHAR *)0x7644)
              : ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7644, (LPCWSTR)0x7643, 0x44u);
          if ( v12 != 6 )
            return 0LL;
          v13 = *(_QWORD *)(*(_QWORD *)(v9 + 24) + 40LL);
          if ( v13 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 160LL))(v13);
        }
        *(_DWORD *)(*(_QWORD *)(v9 + 24) + 36LL) = 1;
      }
      *(_DWORD *)(v9 + 32) = 1;
      break;
  }
  return 0LL;
}
