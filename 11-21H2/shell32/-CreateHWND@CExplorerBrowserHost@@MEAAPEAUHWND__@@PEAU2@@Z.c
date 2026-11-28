/*
 * XREFs of ?CreateHWND@CExplorerBrowserHost@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1804A3860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIExplorerBrowser@@@@YAXPEAPEAUIExplorerBrowser@@@Z @ 0x1804A33B8 (--$SafeRelease@UIExplorerBrowser@@@@YAXPEAPEAUIExplorerBrowser@@@Z.c)
 */

HWND __fastcall CExplorerBrowserHost::CreateHWND(void **this, HWND a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rcx
  LONG WindowLongW; // eax
  HWND phwnd; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-28h] BYREF

  phwnd = 0LL;
  v2 = (__int64 *)(this + 40);
  if ( SHCoCreateInstance(0LL, &CLSID_ExplorerBrowser, 0LL, &GUID_dfd3b6b5_c10c_4be9_85f6_a66969f402f6, this + 40) >= 0 )
  {
    v4 = *v2;
    v9 = 0LL;
    v8[0] = 8;
    v8[1] = 17825857;
    if ( (*(int (__fastcall **)(__int64, HWND, __int128 *, _DWORD *))(*(_QWORD *)v4 + 24LL))(v4, a2, &v9, v8) < 0
      || (IUnknown_GetWindow((IUnknown *)*v2, &phwnd), !phwnd)
      || (WindowLongW = GetWindowLongW(phwnd, -20), SetWindowLongW(phwnd, -20, WindowLongW & 0xFFFEFFFF), !phwnd) )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*v2 + 32LL))(*v2);
      SafeRelease<IExplorerBrowser>(v2);
    }
  }
  return phwnd;
}
