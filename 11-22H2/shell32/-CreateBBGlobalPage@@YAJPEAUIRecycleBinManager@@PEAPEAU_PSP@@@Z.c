/*
 * XREFs of ?CreateBBGlobalPage@@YAJPEAUIRecycleBinManager@@PEAPEAU_PSP@@@Z @ 0x18059AEC8
 * Callers:
 *     ?AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x18040C490 (-AddPages@CBitBucket@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ??0CLocalRecycleBinPropDlg@@QEAA@PEAUIRecycleBinManager@@@Z @ 0x18059AC40 (--0CLocalRecycleBinPropDlg@@QEAA@PEAUIRecycleBinManager@@@Z.c)
 *     ?Release@CBaseDlg@@QEAAKXZ @ 0x1805C8BF4 (-Release@CBaseDlg@@QEAAKXZ.c)
 *     CreatePropertySheetPageW @ 0x18068C0E0 (CreatePropertySheetPageW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateBBGlobalPage(struct IRecycleBinManager *a1, struct _PSP **a2)
{
  unsigned int v4; // ebx
  CLocalRecycleBinPropDlg *v5; // rax
  volatile signed __int32 *v6; // rdi
  struct _PSP *v7; // rax
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+30h] [rbp-88h] BYREF

  v4 = 0;
  *a2 = 0LL;
  v5 = (CLocalRecycleBinPropDlg *)operator new(0x40uLL);
  if ( v5 )
    v6 = (volatile signed __int32 *)CLocalRecycleBinPropDlg::CLocalRecycleBinPropDlg(v5, a1);
  else
    v6 = 0LL;
  if ( v6 )
  {
    memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)1045;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBaseDlg::BaseDlgWndProc;
    constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CBaseDlg::BaseDlgPropSheetCallback;
    constPropSheetPagePointer.lParam = (LPARAM)v6;
    v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    *a2 = v7;
    if ( v7 )
      _InterlockedIncrement(v6 + 11);
    else
      v4 = -2147024882;
    CBaseDlg::Release((CBaseDlg *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
