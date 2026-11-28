/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled___3 @ 0x18011D68C
 * Callers:
 *     SHOpenPropSheetW @ 0x18039A0C0 (SHOpenPropSheetW.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DD400 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 MessageBoxHelper::ShellMessageBoxTextScaled___3()
{
  HINSTANCE v0; // rbx
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v3; // eax
  unsigned int v4; // ebx
  HMODULE v6; // [rsp+40h] [rbp-18h] BYREF

  v0 = g_hinst;
  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v6 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v3 = ((__int64 (__fastcall *)(HINSTANCE, _QWORD, __int64, __int64, __int64, int))ProcAddress)(
           v0,
           0LL,
           1LL,
           8688LL,
           4162LL,
           16);
  else
    v3 = ShellMessageBoxW(v0, 0LL, (LPCWSTR)0x21F0, (LPCWSTR)0x1042, 0x10u);
  v4 = v3;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v6);
  return v4;
}
