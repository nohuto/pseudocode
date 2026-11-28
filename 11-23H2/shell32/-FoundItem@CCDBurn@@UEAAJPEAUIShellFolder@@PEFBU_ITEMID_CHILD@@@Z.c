/*
 * XREFs of ?FoundItem@CCDBurn@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18025E570
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z @ 0x18025EBD0 (-GetUInt64Property@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEA_K@Z.c)
 */

__int64 __fastcall CCDBurn::FoundItem(CCDBurn *this, struct IShellFolder *a2, const struct _ITEMID_CHILD *a3)
{
  const struct _tagpropertykey *v5; // r8
  struct IShellFolder2 *v7; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v8; // [rsp+28h] [rbp-20h] BYREF

  if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, struct IShellFolder2 **))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v7) >= 0 )
  {
    if ( GetUInt64Property(v7, a3, v5, &v8) >= 0 )
      *((_QWORD *)this + 81) += v8;
    ((void (__fastcall *)(struct IShellFolder2 *))v7->lpVtbl->Release)(v7);
  }
  return 0LL;
}
