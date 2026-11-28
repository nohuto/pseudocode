/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled___4 @ 0x18011C9EC
 * Callers:
 *     ?_OnClose@COperationStatusService@@AEAAXXZ @ 0x1804020FC (-_OnClose@COperationStatusService@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DCC20 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled___4(HINSTANCE hAppInst, HWND hWnd)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v6; // eax
  unsigned int v7; // ebx
  HMODULE v9; // [rsp+40h] [rbp-18h] BYREF

  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v9 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v6 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, __int64, __int64, int))ProcAddress)(
           hAppInst,
           hWnd,
           1LL,
           33154LL,
           33153LL,
           4);
  else
    v6 = ShellMessageBoxW(hAppInst, hWnd, (LPCWSTR)0x8182, (LPCWSTR)0x8181, 4u);
  v7 = v6;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v9);
  return v7;
}
