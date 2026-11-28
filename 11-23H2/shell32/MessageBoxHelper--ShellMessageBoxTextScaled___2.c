/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled___2 @ 0x180118988
 * Callers:
 *     ?_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z @ 0x180344C40 (-_CreateNewFolder@CBrowseForFolder@@AEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DD400 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled___2(__int64 a1, HWND a2)
{
  HINSTANCE v3; // rdi
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v6; // eax
  unsigned int v7; // ebx
  HMODULE v9; // [rsp+40h] [rbp-18h] BYREF

  v3 = g_hinst;
  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v9 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v6 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, __int64, __int64, int))ProcAddress)(
           v3,
           a2,
           1LL,
           6437LL,
           6438LL,
           16);
  else
    v6 = ShellMessageBoxW(v3, a2, (LPCWSTR)0x1925, (LPCWSTR)0x1926, 0x10u);
  v7 = v6;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v9);
  return v7;
}
