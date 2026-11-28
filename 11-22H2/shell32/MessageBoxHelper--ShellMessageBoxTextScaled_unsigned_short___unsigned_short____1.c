/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____1 @ 0x18011E6CC
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1804415C0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DCC20 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled_unsigned_short___unsigned_short____1(
        HINSTANCE hAppInst,
        HWND hWnd,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v11; // eax
  unsigned int v12; // ebx
  HMODULE v14; // [rsp+50h] [rbp-28h] BYREF

  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v14 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v11 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, __int64, __int64, int, __int64, __int64))ProcAddress)(
            hAppInst,
            hWnd,
            1LL,
            33338LL,
            4219LL,
            65552,
            a6,
            a7);
  else
    v11 = ShellMessageBoxW(hAppInst, hWnd, (LPCWSTR)0x823A, (LPCWSTR)0x107B, 0x10010u, a6, a7);
  v12 = v11;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v14);
  return v12;
}
