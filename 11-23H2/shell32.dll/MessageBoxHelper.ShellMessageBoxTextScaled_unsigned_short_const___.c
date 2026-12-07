/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const___
 * Callers:
 *     ?_ExecErrorMsgBox@@YAXPEAUHWND__@@PEBG1K@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short_const___(
        __int64 a1,
        HWND a2,
        const WCHAR *a3,
        const WCHAR *a4,
        __int64 a5,
        __int64 a6)
{
  HINSTANCE v9; // r14
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v12; // eax
  unsigned int v13; // ebx
  HMODULE v15; // [rsp+40h] [rbp-38h] BYREF

  v9 = g_hinst;
  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v15 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
  {
    v12 = ProcAddress(v9, a2, 1LL, a3, a4, 16, a6);
  }
  else
  {
    v12 = ShellMessageBoxW(v9, a2, a3, a4, 0x10u, a6);
  }
  v13 = v12;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v15);
  return v13;
}
