/*
 * XREFs of ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x18003DC1C
 * Callers:
 *     ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x18003D968 (-_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z.c)
 * Callees:
 *     ??0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z @ 0x18003DD60 (--0CGetPropertiesWorkItem@@AEAA@PEAVCStatusBarModuleInner@@IIAEBU_tagpropertykey@@_N@Z.c)
 *     ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z @ 0x18003DE60 (-_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateGetPropertiesWorkItem(
        struct CStatusBarModuleInner *a1,
        struct IUnknown *a2,
        bool a3,
        struct IShellItemArray *a4,
        unsigned int a5,
        struct IShellItemArray *a6,
        unsigned int a7,
        const struct _tagpropertykey *a8,
        const struct _GUID *a9,
        void **a10)
{
  CGetPropertiesWorkItem *v14; // rax
  CGetPropertiesWorkItem *v15; // rbx
  int v16; // edi
  const struct _tagpropertykey *v18; // [rsp+20h] [rbp-18h]

  *a10 = 0LL;
  v14 = (CGetPropertiesWorkItem *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v14 )
    v15 = CGetPropertiesWorkItem::CGetPropertiesWorkItem(v14, a1, a5, a7, v18, a3);
  else
    v15 = 0LL;
  if ( v15 )
  {
    v16 = CGetPropertiesWorkItem::_Initialize(v15, a2, a4, a6);
    if ( v16 >= 0 )
      v16 = (**(__int64 (__fastcall ***)(CGetPropertiesWorkItem *, GUID *, void **))v15)(
              v15,
              &GUID_7c32fa17_30a4_42d5_b7da_ffe8fcfcce45,
              a10);
    (*(void (__fastcall **)(CGetPropertiesWorkItem *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
