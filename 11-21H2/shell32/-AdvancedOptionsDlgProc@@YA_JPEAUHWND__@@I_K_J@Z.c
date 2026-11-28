/*
 * XREFs of ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18056B080
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18056AC6C (-AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z.c)
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18056AF3C (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 *     ?ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ @ 0x18056B500 (-ResetDefFolderSettings@CFolderOptionsPsx@@QEAAJXZ.c)
 */

_BOOL8 __fastcall AdvancedOptionsDlgProc(HWND hDlg, int a2, __int16 a3, struct tagNMHDR *a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rbx
  __int64 v11; // rax
  __int64 v12; // rcx
  HWND Parent; // rax
  HWND v14; // rcx
  LRESULT v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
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
      v16 = *(_QWORD *)(WindowLongPtrW + 16);
      if ( v16 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, 1LL);
        v17 = *(_QWORD *)(v9 + 16);
        *(_QWORD *)(v9 + 16) = 0LL;
        if ( v17 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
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
        v14 = *(HWND *)(WindowLongPtrW + 8);
        Point.x = (__int16)a4;
        Point.y = SWORD1(a4);
        ScreenToClient(v14, &Point);
        v15 = SendMessageW(*(HWND *)(v9 + 8), 0x1111u, 0LL, (LPARAM)&Point);
        if ( v15 )
          SendMessageW(*(HWND *)(v9 + 8), 0x110Bu, 9uLL, v15);
      }
      return 0LL;
    case 273:
      if ( a3 == 30121 )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 16) + 32LL))(*(_QWORD *)(WindowLongPtrW + 16));
        Parent = GetParent(hDlg);
        SendMessageW(Parent, 0x468u, (WPARAM)hDlg, 0LL);
        goto LABEL_21;
      }
      if ( a3 != 30122 )
      {
        if ( a3 != 30123 || ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7644, (LPCWSTR)0x7643, 0x44u) != 6 )
          return 0LL;
        v11 = *(_QWORD *)(v9 + 24);
        v12 = *(_QWORD *)(v11 + 40);
        if ( !v12 )
          goto LABEL_15;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 160LL))(v12);
LABEL_14:
        v11 = *(_QWORD *)(v9 + 24);
LABEL_15:
        *(_DWORD *)(v11 + 36) = 1;
LABEL_21:
        *(_DWORD *)(v9 + 32) = 1;
        return 0LL;
      }
      if ( ShellMessageBoxW(g_hinst, hDlg, (LPCWSTR)0x7645, (LPCWSTR)0x7643, 0x44u) == 6 )
      {
        if ( CoCreateInstance(&CLSID_InfoBarManager, 0LL, 1u, &GUID_9040e4e1_1ef9_4949_a379_36bc095d1ce4, &ppv) >= 0 )
        {
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 40LL))(ppv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        CFolderOptionsPsx::ResetDefFolderSettings(*(CFolderOptionsPsx **)(v9 + 24));
        goto LABEL_14;
      }
      break;
  }
  return 0LL;
}
