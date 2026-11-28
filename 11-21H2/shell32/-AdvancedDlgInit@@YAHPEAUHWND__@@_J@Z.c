/*
 * XREFs of ?AdvancedDlgInit@@YAHPEAUHWND__@@_J@Z @ 0x18056AC6C
 * Callers:
 *     ?AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18056B080 (-AdvancedOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x180107E68 (-SHBindToHandlerByIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1801689C0 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?Install_AdvancedShellSettings@@YAXXZ @ 0x180321A24 (-Install_AdvancedShellSettings@@YAXXZ.c)
 *     ?CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18056B3B0 (-CreateAdvancedDlgEventListener@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall AdvancedDlgInit(HWND hDlg, __int64 a2)
{
  char *v4; // rbx
  __int64 v6; // rax
  __int64 v7; // rcx
  HWND v8; // rax
  struct IBindCtx *v9; // rdx
  const struct _GUID *v10; // r8
  const struct _GUID *v11; // r9
  HWND v12; // rax
  HWND v13; // rax
  HWND DlgItem; // rax
  _QWORD *v15; // rsi
  HRESULT Instance; // edi
  const struct _GUID *v17; // rcx
  LRESULT v18; // rax
  void *v19; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  struct _GUID v21; // [rsp+40h] [rbp-20h] BYREF

  v4 = (char *)LocalAlloc(0x40u, 0x28uLL);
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
        if ( (int)SHBindToHandlerByIDList((const ITEMIDLIST *)pv, v9, v10, v11, &v19) < 0 )
        {
          if ( (int)GetShellFolderType((const ITEMIDLIST *)pv, &v21) < 0 )
          {
            DlgItem = GetDlgItem(hDlg, 30123);
            EnableWindow(DlgItem, 0);
          }
        }
        else
        {
          v12 = GetDlgItem(hDlg, 30123);
          EnableWindow(v12, 0);
          v13 = GetDlgItem(hDlg, 30122);
          EnableWindow(v13, 0);
          (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        CoTaskMemFree(pv);
      }
    }
    else
    {
      v8 = GetDlgItem(hDlg, 30123);
      EnableWindow(v8, 0);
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
    return Instance >= 0;
  }
  else
  {
    EndDialog(hDlg, 0LL);
    return 0LL;
  }
}
