/*
 * XREFs of ?CDrives_AddPagesForMountedVolume@@YAJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z
 * Callers:
 *     CDrives_AddPages
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreatePropertySheetPageW
 *     DestroyPropertySheetPage
 *     DragQueryFileAorW
 *     IDLData_InitializeClipboardFormats
 *     memset_0
 *     SHCreateItemFromParsingName
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDrives_AddPagesForMountedVolume(
        struct IDataObject *a1,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  int v6; // ebx
  HRESULT v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r9
  HPROPSHEETPAGE v10; // rax
  struct _PSP *v11; // rbx
  UINT DriveTypeW; // eax
  STGMEDIUM v14; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B0h]
  int v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+5Ch] [rbp-A4h]
  int v19; // [rsp+60h] [rbp-A0h]
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+70h] [rbp-90h] BYREF
  struct CDriveProps *v21; // [rsp+E0h] [rbp-20h] BYREF
  int v22; // [rsp+14Ch] [rbp+4Ch]
  void *ppv[2]; // [rsp+160h] [rbp+60h] BYREF
  WCHAR pszPath[264]; // [rsp+170h] [rbp+70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3A8h] [rbp+2A8h]

  IDLData_InitializeClipboardFormats();
  v15 = g_cfMountedVolume;
  v16 = 0LL;
  v17 = 1;
  v18 = -1;
  v19 = 1;
  memset(&v14, 0, sizeof(v14));
  v6 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, STGMEDIUM *))a1->lpVtbl->GetData)(a1, &v15, &v14);
  if ( v6 >= 0 )
  {
    memset_0(&constPropSheetPagePointer, 0, 0xE8uLL);
    DragQueryFileAorW(v14.hBitmap, 0, (CHAR *)pszPath, 0x104u, 0, 0);
    ppv[0] = 0LL;
    v7 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppv);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1893LL;
LABEL_4:
      v9 = (unsigned int)v7;
LABEL_5:
      wil::details::in1diag3::Return_Hr(retaddr, v8, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v9);
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
      goto LABEL_13;
    }
    v7 = CreateDriveProps((struct IShellItem *)ppv[0], &v21);
    v6 = v7;
    if ( v7 < 0 )
    {
      v8 = 1894LL;
      goto LABEL_4;
    }
    constPropSheetPagePointer.dwSize = 232;
    constPropSheetPagePointer.dwFlags = 0;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1080;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)_DrvGeneralDlgProc;
    v22 = 1;
    v10 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v11 = v10;
    if ( !v10 )
    {
      v6 = -2147024882;
      v9 = 2147942414LL;
      v8 = 1904LL;
      goto LABEL_5;
    }
    if ( !a2(v10, a3) )
    {
      DestroyPropertySheetPage(v11);
    }
    DriveTypeW = GetDriveTypeW(pszPath);
    CDrives_AddPagesHelper(
      &constPropSheetPagePointer,
      DriveTypeW,
      (__int64 (__fastcall *)(HPROPSHEETPAGE, __int64))a2,
      a3);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)ppv);
    v6 = 0;
  }
LABEL_13:
  ReleaseStgMedium(&v14);
  return (unsigned int)v6;
}
