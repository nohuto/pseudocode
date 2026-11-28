/*
 * XREFs of ?Load@CFolderShortcut@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1804C58A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ClearState@CFolderShortcut@@AEAAXXZ @ 0x1801CAB34 (-_ClearState@CFolderShortcut@@AEAAXXZ.c)
 */

__int64 __fastcall CFolderShortcut::Load(CFolderShortcut *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  HRESULT v6; // edi
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  DWORD value; // [rsp+38h] [rbp-30h] BYREF

  CFolderShortcut::_ClearState((CFolderShortcut *)((char *)this - 64));
  v6 = SHCoCreateInstance(0LL, &CLSID_ShellLink, 0LL, &GUID_37d84f60_42cb_11ce_8135_00aa004bb851, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, struct IPropertyBag *, struct IErrorLog *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           a2,
           a3);
    if ( v6 >= 0 )
    {
      v6 = (**(__int64 (__fastcall ***)(void *, GUID *, char *))ppv)(
             ppv,
             &GUID_000214f9_0000_0000_c000_000000000046,
             (char *)this + 112);
      if ( PSPropertyBag_ReadDWORD(a2, L"Attributes", &value) >= 0 )
        *((_DWORD *)this + 37) = value;
      if ( PSPropertyBag_ReadDWORD(a2, L"ResolveLinkFlags", &value) >= 0 )
        *((_DWORD *)this + 42) = value;
      if ( PSPropertyBag_ReadGUID(a2, L"CLSID", (GUID *)((char *)this + 152)) < 0 )
        *(GUID *)((char *)this + 152) = CLSID_FolderShortcut;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v6;
}
