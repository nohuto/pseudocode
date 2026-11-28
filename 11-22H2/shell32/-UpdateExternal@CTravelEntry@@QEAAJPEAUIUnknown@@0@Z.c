/*
 * XREFs of ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x1804823C0
 * Callers:
 *     ?UpdateExternal@CTravelLog@@UEAAJPEAUIUnknown@@0@Z @ 0x180482520 (-UpdateExternal@CTravelLog@@UEAAJPEAUIUnknown@@0@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180024590 (SHParseDisplayName.c)
 *     ?_Reset@CTravelEntry@@IEAAXXZ @ 0x1800537D4 (-_Reset@CTravelEntry@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIShellBrowserService@@@@YAXPEAPEAUIShellBrowserService@@@Z @ 0x1804806B0 (--$SafeRelease@UIShellBrowserService@@@@YAXPEAPEAUIShellBrowserService@@@Z.c)
 */

__int64 __fastcall CTravelEntry::UpdateExternal(LPITEMIDLIST *this, struct IUnknown *a2, struct IUnknown *a3)
{
  LPITEMIDLIST v6; // rcx
  __int64 *v7; // rbx
  HRESULT v8; // edi
  int v9; // eax
  __int64 v10; // rcx
  PCWSTR pszName; // [rsp+30h] [rbp-38h] BYREF
  __int64 v13; // [rsp+38h] [rbp-30h] BYREF

  CTravelEntry::_Reset((CTravelEntry *)this);
  ((void (__fastcall *)(struct IUnknown *, GUID *, LPITEMIDLIST *))a3->lpVtbl->QueryInterface)(
    a3,
    &GUID_79eac9c7_baf9_11ce_8c82_00aa004ba90b,
    this + 13);
  v6 = this[13];
  v7 = (__int64 *)(this + 12);
  *((_DWORD *)this + 9) = 3;
  v8 = -2147467259;
  (*(void (__fastcall **)(LPITEMIDLIST, __int64, char *))(*(_QWORD *)&v6->mkid.cb + 104LL))(
    v6,
    0xFFFFFFFFLL,
    (char *)this + 96);
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_dfbc7e30_f9e5_455f_88f8_fa98c1e494ca,
    &v13);
  if ( v13 )
  {
    if ( *v7 )
    {
      v9 = (*(__int64 (**)(void))(*(_QWORD *)v13 + 120LL))();
      v10 = *v7;
      *((_DWORD *)this + 18) = v9;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, PCWSTR *))(*(_QWORD *)v10 + 64LL))(v10, 1LL, &pszName);
      if ( v8 >= 0 )
      {
        v8 = SHParseDisplayName(pszName, 0LL, this + 7, 0, 0LL);
        CoTaskMemFree((LPVOID)pszName);
      }
    }
  }
  SafeRelease<IShellBrowserService>(&v13);
  return (unsigned int)v8;
}
