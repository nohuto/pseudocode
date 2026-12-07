/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___
 * Callers:
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  {
    v10 = ProcAddress(v7, a2, 1LL, 6463LL, 6462LL, 16, a6);
  }
  else
  {
    v10 = ShellMessageBoxW(v7, a2, (LPCWSTR)0x193F, (LPCWSTR)0x193E, 0x10u, a6);
  }
  v11 = v10;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v13);
  return v11;
}
