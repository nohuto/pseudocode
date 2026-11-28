/*
 * XREFs of ??$MakeAndInitialize@VCImmersiveOpenWithUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180257808
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCImmersiveOpenWithUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180265320 (-CreateInstance@-$SimpleClassFactory@VCImmersiveOpenWithUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CImmersiveOpenWithUI@@QEAA@XZ @ 0x180258B88 (--0CImmersiveOpenWithUI@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CImmersiveOpenWithUI,IUnknown,>(_QWORD *a1)
{
  CImmersiveOpenWithUI *v2; // rax
  unsigned int v3; // edi
  CImmersiveOpenWithUI *v4; // rbx

  *a1 = 0LL;
  v2 = (CImmersiveOpenWithUI *)operator new(0x7A0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CImmersiveOpenWithUI::CImmersiveOpenWithUI(v2);
    v3 = (**(__int64 (__fastcall ***)(CImmersiveOpenWithUI *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CImmersiveOpenWithUI *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
