/*
 * XREFs of ??$MakeAndInitialize@VCOverrideScaling@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009821C
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800981B0 (-CreateInstance@-$SimpleClassFactory@VCOverrideScaling@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@A.c)
 * Callees:
 *     ??0COverrideScaling@@QEAA@XZ @ 0x18003D790 (--0COverrideScaling@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@COverrideScaling@@QEAAJXZ @ 0x180064974 (-RuntimeClassInitialize@COverrideScaling@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<COverrideScaling,IUnknown,>(_QWORD *a1)
{
  COverrideScaling *v2; // rax
  COverrideScaling *v3; // rbx
  int v4; // edi

  *a1 = 0LL;
  v2 = (COverrideScaling *)operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = COverrideScaling::COverrideScaling(v2);
    v4 = COverrideScaling::RuntimeClassInitialize(v3);
    if ( v4 >= 0 )
      v4 = (**(__int64 (__fastcall ***)(COverrideScaling *, GUID *, _QWORD *))v3)(
             v3,
             &GUID_00000000_0000_0000_c000_000000000046,
             a1);
    if ( v3 )
      (*(void (__fastcall **)(COverrideScaling *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v4;
}
