/*
 * XREFs of MessageBoxHelper::ShellMessageBoxTextScaled___0 @ 0x18010C15C
 * Callers:
 *     ?_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z @ 0x1802B842C (-_CreateLinkRetryDesktop@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAGKIPEAPEAU2@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DD400 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MessageBoxHelper::ShellMessageBoxTextScaled___0(
        HINSTANCE hAppInst,
        HWND hWnd,
        LPCWSTR lpcText,
        __int64 a4,
        UINT fuStyle)
{
  HMODULE LibraryW; // rax
  FARPROC ProcAddress; // rax
  int v10; // eax
  unsigned int v11; // ebx
  HMODULE v13; // [rsp+40h] [rbp-28h] BYREF

  LibraryW = LoadLibraryW(L"shlwapi.dll");
  v13 = LibraryW;
  if ( LibraryW && (ProcAddress = GetProcAddress(LibraryW, "ShellMessageBoxInternal")) != 0LL )
    v10 = ((__int64 (__fastcall *)(HINSTANCE, HWND, __int64, LPCWSTR, __int64, UINT))ProcAddress)(
            hAppInst,
            hWnd,
            1LL,
            lpcText,
            4153LL,
            fuStyle);
  else
    v10 = ShellMessageBoxW(hAppInst, hWnd, lpcText, (LPCWSTR)0x1039, fuStyle);
  v11 = v10;
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v13);
  return v11;
}
