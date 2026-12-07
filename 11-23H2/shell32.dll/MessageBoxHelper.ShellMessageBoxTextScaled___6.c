/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled___6
 * Callers:
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled___6(HINSTANCE hAppInst, HWND hWnd, LPCWSTR lpcText)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v8; // eax
  unsigned int v9; // ebx
  HMODULE v11; // [rsp+40h] [rbp-28h] BYREF

  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v11 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
  {
    v8 = ProcAddress(hAppInst, hWnd, 1LL, lpcText, 4242LL, 65552);
  }
  else
  {
    v8 = ShellMessageBoxW(hAppInst, hWnd, lpcText, (LPCWSTR)0x1092, 0x10010u);
  }
  v9 = v8;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v11);
  return v9;
}
