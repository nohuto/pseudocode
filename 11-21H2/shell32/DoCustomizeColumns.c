/*
 * XREFs of DoCustomizeColumns @ 0x1804BB688
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x18022E8D0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18033EBB0 (-Invoke@CChooseColumnsCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z @ 0x180247BAC (-SHExtCoCreateFromRegKey@@YAJPEBG0AEBU_GUID@@PEAPEAX@Z.c)
 *     ??0CColumnDlg@@QEAA@PEAUIColumnManager@@@Z @ 0x1804BA4A8 (--0CColumnDlg@@QEAA@PEAUIColumnManager@@@Z.c)
 *     ??1CColumnDlg@@QEAA@XZ @ 0x1804BA510 (--1CColumnDlg@@QEAA@XZ.c)
 *     ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x1804BA8A8 (-ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z.c)
 */

__int64 __fastcall DoCustomizeColumns(HWND a1, IUnknown *punk)
{
  HRESULT v4; // ebx
  IUnknown *punka; // [rsp+20h] [rbp-58h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-50h] BYREF
  HLOCAL v8[6]; // [rsp+30h] [rbp-48h] BYREF

  if ( (int)SHExtCoCreateFromRegKey(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
              L"ColumnChooserDialog",
              &GUID_b4db1657_70d7_485e_8e3e_6fcb5a5c1802,
              (void **)&punka) < 0 )
  {
    v4 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453, &ppvOut);
    if ( v4 >= 0 )
    {
      CColumnDlg::CColumnDlg((CColumnDlg *)v8, (struct IColumnManager *)ppvOut);
      v4 = CColumnDlg::ShowDialog((CColumnDlg *)v8, a1);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      CColumnDlg::~CColumnDlg(v8);
    }
  }
  else
  {
    IUnknown_SetSite(punka, punk);
    v4 = ((__int64 (__fastcall *)(IUnknown *, HWND))punka->lpVtbl[1].QueryInterface)(punka, a1);
    IUnknown_SetSite(punka, 0LL);
    ((void (__fastcall *)(IUnknown *))punka->lpVtbl->Release)(punka);
  }
  return (unsigned int)v4;
}
