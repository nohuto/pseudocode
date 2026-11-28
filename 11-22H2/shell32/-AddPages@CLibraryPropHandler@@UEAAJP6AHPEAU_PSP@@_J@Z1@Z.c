/*
 * XREFs of ?AddPages@CLibraryPropHandler@@UEAAJP6AHPEAU_PSP@@_J@Z1@Z @ 0x180628960
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     CreatePropertySheetPageW @ 0x18068C0E0 (CreatePropertySheetPageW.c)
 *     DestroyPropertySheetPage @ 0x18068C1F4 (DestroyPropertySheetPage.c)
 */

__int64 __fastcall CLibraryPropHandler::AddPages(
        CLibraryPropHandler *this,
        unsigned int (__fastcall *a2)(HPROPSHEETPAGE, __int64),
        __int64 a3)
{
  unsigned int v6; // ebx
  HPROPSHEETPAGE v7; // rax
  struct _PSP *v8; // rdi
  PROPSHEETPAGEW_V4 constPropSheetPagePointer; // [rsp+20h] [rbp-A8h] BYREF

  v6 = 0;
  memset_0(&constPropSheetPagePointer, 0, sizeof(constPropSheetPagePointer));
  constPropSheetPagePointer.hInstance = g_hinst;
  constPropSheetPagePointer.pfnDlgProc = (DLGPROC)CLibraryPropHandler::s_LibraryPropPageProcForPropPage;
  constPropSheetPagePointer.pfnCallback = (LPFNPSPCALLBACKW)CLibraryPropHandler::LibraryPropPageCallback;
  constPropSheetPagePointer.lParam = (LPARAM)this - 392;
  constPropSheetPagePointer.dwSize = 104;
  constPropSheetPagePointer.dwFlags = 128;
  constPropSheetPagePointer.pszTemplate = (LPCWSTR)34656;
  v7 = CreatePropertySheetPageW(&constPropSheetPagePointer);
  v8 = v7;
  if ( v7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)this - 2);
    if ( a2(v7, a3) )
    {
      return 1;
    }
    else
    {
      DestroyPropertySheetPage(v8);
      return (unsigned int)-2147467259;
    }
  }
  return v6;
}
