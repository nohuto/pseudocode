/*
 * XREFs of ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18061AD50
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18061B1A0 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x180115264 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1801AC382 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x180330CB0 (-SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     ?Install_AdvancedShellSettings@@YAXXZ @ 0x180398274 (-Install_AdvancedShellSettings@@YAXXZ.c)
 *     ?CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18061B52C (-CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall AdvancedDlgInit(HWND hDlg, __int64 a2)
{
  char *v4; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  struct IBindCtx *v8; // rdx
  const struct _GUID *v9; // r8
  const struct _GUID *v10; // r9
  HWND v11; // rax
  HWND v12; // rax
  HWND DlgItem; // rax
  HWND v14; // rax
  _QWORD *v15; // rsi
  HRESULT Instance; // ebx
  const struct _GUID *v17; // rcx
  LRESULT v18; // rax
  PropSheetAccAnnotation *v19; // rax
  void *v20; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v22; // [rsp+40h] [rbp-20h] BYREF

  v4 = (char *)LocalAlloc(0x40u, 0x30uLL);
  if ( v4 )
  {
    Install_AdvancedShellSettings();
    SetWindowLongPtrW(hDlg, 16, (LONG_PTR)v4);
    v6 = *(_QWORD *)(a2 + 48);
    *((_QWORD *)v4 + 3) = v6;
    v7 = *(_QWORD *)(v6 + 40);
    if ( v7 )
    {
      pv = 0LL;
      if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v7 + 112LL))(v7, &pv) >= 0 )
      {
        if ( (int)SHBindToHandlerByIDList((const ITEMIDLIST *)pv, v8, v9, v10, &v20) < 0 )
        {
          if ( (int)GetShellFolderType((const ITEMIDLIST *)pv, &v22) < 0 )
          {
            DlgItem = GetDlgItem(hDlg, 30123);
            EnableWindow(DlgItem, 0);
          }
        }
        else
        {
          v11 = GetDlgItem(hDlg, 30123);
          EnableWindow(v11, 0);
          v12 = GetDlgItem(hDlg, 30122);
          EnableWindow(v12, 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v14 = GetDlgItem(hDlg, 30123);
      EnableWindow(v14, 0);
    }
    *(_QWORD *)v4 = hDlg;
    *((_QWORD *)v4 + 1) = GetDlgItem(hDlg, 30120);
    v15 = v4 + 16;
    Instance = CoCreateInstance(
                 &CLSID_CRegTreeOptions,
                 0LL,
                 1u,
                 &GUID_7897eca6_1b1b_452a_8581_bb9482aea7cc,
                 (LPVOID *)v4 + 2);
    if ( Instance >= 0 )
    {
      Instance = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, const char *, _QWORD))(*(_QWORD *)*v15 + 24LL))(
                   *v15,
                   *((_QWORD *)v4 + 1),
                   -2147483646LL,
                   "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                   0LL);
      pv = 0LL;
      if ( Instance >= 0 && (int)CreateAdvancedDlgEventListener(v17, &pv) >= 0 )
        (*(void (__fastcall **)(_QWORD, LPVOID))(*(_QWORD *)*v15 + 56LL))(*v15, pv);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&pv);
    }
    v18 = SendMessageW(*((HWND *)v4 + 1), 0x110Au, 0LL, 0LL);
    SendMessageW(*((HWND *)v4 + 1), 0x1114u, 0LL, v18);
    v19 = (PropSheetAccAnnotation *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v19 )
    {
      *(_QWORD *)v19 = 0LL;
      *((_QWORD *)v19 + 1) = 0LL;
    }
    *((_QWORD *)v4 + 5) = v19;
    if ( v19 )
      PropSheetAccAnnotation::MakeAllLinesAndIconsInvisibleToNarrator(v19, *(HWND *)v4);
    return Instance >= 0;
  }
  else
  {
    EndDialog(hDlg, 0LL);
    return 0LL;
  }
}
