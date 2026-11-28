/*
 * XREFs of ??$MakeAndInitialize@VComponentUIPlugin@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18018FD6C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VComponentUIPlugin@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180191260 (-CreateInstance@-$SimpleClassFactory@VComponentUIPlugin@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0ComponentUIPlugin@@QEAA@XZ @ 0x1801904C8 (--0ComponentUIPlugin@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ @ 0x1801921AC (-RuntimeClassInitialize@ComponentUIPlugin@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<ComponentUIPlugin,IUnknown,>(_QWORD *a1)
{
  ComponentUIPlugin *v2; // rax
  int v3; // esi
  ComponentUIPlugin *v4; // rdi

  *a1 = 0LL;
  v2 = (ComponentUIPlugin *)operator new(0x158uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = ComponentUIPlugin::ComponentUIPlugin(v2);
    v3 = ComponentUIPlugin::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
      v3 = (**(__int64 (__fastcall ***)(ComponentUIPlugin *, GUID *, _QWORD *))v4)(
             v4,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v4 )
      (*(void (__fastcall **)(ComponentUIPlugin *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
