/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0 @ 0x18011D8F0
 * Callers:
 *     ?_DeleteRecycleBinDirectory@@YAJPEBG0@Z @ 0x18039B774 (-_DeleteRecycleBinDirectory@@YAJPEBG0@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DD400 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const____0(
        HINSTANCE hAppInst,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v9; // eax
  unsigned int v10; // ebx
  HMODULE v12; // [rsp+40h] [rbp-18h] BYREF

  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v12 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v9 = ((__int64 (__fastcall *)(HINSTANCE, _QWORD, __int64, __int64, __int64, int, __int64))ProcAddress)(
           hAppInst,
           0LL,
           1LL,
           8968LL,
           8964LL,
           65588,
           a6);
  else
    v9 = ShellMessageBoxW(hAppInst, 0LL, (LPCWSTR)0x2308, (LPCWSTR)0x2304, 0x10034u, a6);
  v10 = v9;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v12);
  return v10;
}
