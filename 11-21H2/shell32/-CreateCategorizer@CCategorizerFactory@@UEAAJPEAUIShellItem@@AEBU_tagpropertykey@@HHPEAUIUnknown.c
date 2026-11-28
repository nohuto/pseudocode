/*
 * XREFs of ?CreateCategorizer@CCategorizerFactory@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180289750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18028D890 (-SHGetCategorizer@@YAJPEAUIShellFolder@@AEBU_tagpropertykey@@HHPEAUIUnknown@@AEBU_GUID@@PEAPEAX@.c)
 */

__int64 __fastcall CCategorizerFactory::CreateCategorizer(
        CCategorizerFactory *this,
        struct IShellItem *a2,
        const struct _tagpropertykey *a3,
        int a4,
        int a5,
        struct IUnknown *a6,
        const struct _GUID *a7,
        void **a8)
{
  int v10; // ebx
  struct IShellFolder *v12; // [rsp+40h] [rbp-38h] BYREF

  *a8 = 0LL;
  v10 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct IShellFolder **))a2->lpVtbl->BindToHandler)(
          a2,
          0LL,
          &BHID_SFObject,
          &GUID_000214e6_0000_0000_c000_000000000046,
          &v12);
  if ( v10 >= 0 )
  {
    v10 = SHGetCategorizer(v12, a3, a4, a5, a6, a7, a8);
    ((void (__fastcall *)(struct IShellFolder *))v12->lpVtbl->Release)(v12);
  }
  return (unsigned int)v10;
}
