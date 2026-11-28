/*
 * XREFs of ?AddPages@CBackPropSheetPage@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180567D00
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     CreatePropertySheetPageW @ 0x1805DE76C (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x1805DE880 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CBackPropSheetPage::AddPages(
        CBackPropSheetPage *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int v6; // ebx
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rdi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-98h] BYREF

  memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
  v6 = 0;
  if ( SHRestricted(REST_CLASSICSHELL) )
  {
    return (unsigned int)-2147024891;
  }
  else
  {
    constPropSheetPagePointer.hInstance = g_hinst;
    constPropSheetPagePointer.lParam = (LPARAM)this - 40;
    constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CBackPropSheetPage::BackgroundDlgProc;
    constPropSheetPagePointer.dwSize = 104;
    constPropSheetPagePointer.dwFlags = 128;
    constPropSheetPagePointer.pszTemplate = (LPCWSTR)29952;
    v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
    v8 = v7;
    if ( v7 )
    {
      if ( !a2(v7, a3) )
      {
        DestroyPropertySheetPage(v8);
        return (unsigned int)-2147467259;
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v6;
}
