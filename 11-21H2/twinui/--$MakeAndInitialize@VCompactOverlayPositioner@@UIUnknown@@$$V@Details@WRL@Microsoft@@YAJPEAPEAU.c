/*
 * XREFs of ??$MakeAndInitialize@VCompactOverlayPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18008B69C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18008B620 (-CreateInstance@-$SimpleClassFactory@VCompactOverlayPositioner@@$0A@@WRL@Microsoft@@UEAAJPEAUIUn.c)
 * Callees:
 *     ?RuntimeClassInitialize@CompactOverlayPositioner@@QEAAJXZ @ 0x18008B768 (-RuntimeClassInitialize@CompactOverlayPositioner@@QEAAJXZ.c)
 *     ??0CompactOverlayPositioner@@QEAA@XZ @ 0x18008B7CC (--0CompactOverlayPositioner@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CompactOverlayPositioner,IUnknown,>(_QWORD *a1)
{
  CompactOverlayPositioner *v2; // rax
  CompactOverlayPositioner *v3; // rdi
  int v4; // esi

  *a1 = 0LL;
  v2 = (CompactOverlayPositioner *)operator new(0x220uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CompactOverlayPositioner::CompactOverlayPositioner(v2);
    v4 = CompactOverlayPositioner::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(CompactOverlayPositioner *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(CompactOverlayPositioner *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
