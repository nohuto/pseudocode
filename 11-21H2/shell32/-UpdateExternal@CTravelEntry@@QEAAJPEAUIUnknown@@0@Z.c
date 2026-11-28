/*
 * XREFs of ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x1803FCF14
 * Callers:
 *     ?UpdateExternal@CTravelLog@@UEAAJPEAUIUnknown@@0@Z @ 0x1803FD070 (-UpdateExternal@CTravelLog@@UEAAJPEAUIUnknown@@0@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x1800A9A60 (SHParseDisplayName.c)
 *     ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800B43DC (-_Reset@CTravelEntry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellBrowserService@@@@YAXPEAPEAUIShellBrowserService@@@Z @ 0x1803FAFB8 (--$SafeRelease@UIShellBrowserService@@@@YAXPEAPEAUIShellBrowserService@@@Z.c)
 */

__int64 __fastcall CTravelEntry::UpdateExternal(
        LPITEMIDLIST *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        __int64 a4)
{
  LPITEMIDLIST v7; // rcx
  __int64 *v8; // rbx
  HRESULT v9; // edi
  int v10; // eax
  __int64 v11; // rcx
  PCWSTR pszName; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  CTravelEntry::_Reset((CTravelEntry *)this, (__int64)a2, (__int64)a3, a4);
  ((void (__fastcall *)(struct IUnknown *, GUID *, LPITEMIDLIST *))a3->lpVtbl->QueryInterface)(
    a3,
    &GUID_79eac9c7_baf9_11ce_8c82_00aa004ba90b,
    this + 13);
  v7 = this[13];
  v8 = (__int64 *)(this + 12);
  *((_DWORD *)this + 9) = 3;
  v9 = -2147467259;
  (*(void (__fastcall **)(LPITEMIDLIST, __int64, char *))(*(_QWORD *)&v7->mkid.cb + 104LL))(
    v7,
    0xFFFFFFFFLL,
    (char *)this + 96);
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
    &v14);
  if ( v14 )
  {
    if ( *v8 )
    {
      v10 = (*(__int64 (**)(void))(*(_QWORD *)v14 + 120LL))();
      v11 = *v8;
      *((_DWORD *)this + 18) = v10;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)v11 + 64LL))(v11, 1LL, &pszName);
      if ( v9 >= 0 )
      {
        v9 = SHParseDisplayName(pszName, 0LL, this + 7, 0, 0LL);
        CoTaskMemFree((LPVOID)pszName);
      }
    }
  }
  SafeRelease<IShellBrowserService>(&v14);
  return (unsigned int)v9;
}
