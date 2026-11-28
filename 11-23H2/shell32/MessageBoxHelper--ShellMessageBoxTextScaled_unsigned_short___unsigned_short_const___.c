/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short_const___ @ 0x18010B400
 * Callers:
 *     SHSysErrorMessageBox @ 0x1802A6598 (SHSysErrorMessageBox.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DD400 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short_const___(
        HINSTANCE hAppInst,
        HWND hWnd,
        LPCWSTR lpcText,
        LPCWSTR lpcTitle,
        UINT fuStyle,
        __int64 a6,
        __int64 a7)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v13; // eax
  unsigned int v14; // ebx
  HMODULE v16; // [rsp+50h] [rbp-48h] BYREF

  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v16 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v13 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, LPCWSTR, LPCWSTR, UINT, __int64, __int64))ProcAddress)(
            hAppInst,
            hWnd,
            1LL,
            lpcText,
            lpcTitle,
            fuStyle,
            a6,
            a7);
  else
    v13 = ShellMessageBoxW(hAppInst, hWnd, lpcText, lpcTitle, fuStyle, a6, a7);
  v14 = v13;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v16);
  return v14;
}
