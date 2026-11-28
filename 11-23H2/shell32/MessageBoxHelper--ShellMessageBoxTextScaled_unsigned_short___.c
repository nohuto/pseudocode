/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___ @ 0x180118A78
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1803461F8 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DD400 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___(
        __int64 a1,
        HWND a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  HINSTANCE v7; // rsi
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v10; // eax
  unsigned int v11; // ebx
  HMODULE v13; // [rsp+40h] [rbp-18h] BYREF

  v7 = g_hinst;
  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v13 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v10 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, __int64, __int64, int, __int64))ProcAddress)(
            v7,
            a2,
            1LL,
            6463LL,
            6462LL,
            16,
            a6);
  else
    v10 = ShellMessageBoxW(v7, a2, (LPCWSTR)0x193F, (LPCWSTR)0x193E, 0x10u, a6);
  v11 = v10;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v13);
  return v11;
}
