/*
 * XREFs of ??$MakeAndInitialize@VCAutoPlayUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180163D40
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAutoPlayUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801646C0 (-CreateInstance@-$SimpleClassFactory@VCAutoPlayUI@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_G.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoPlayUI@@QEAA@XZ @ 0x1801640CC (--0CAutoPlayUI@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAutoPlayUI,IUnknown,>(_QWORD *a1)
{
  CAutoPlayUI *v2; // rax
  unsigned int v3; // edi
  CAutoPlayUI *v4; // rbx

  *a1 = 0LL;
  v2 = (CAutoPlayUI *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v4 = CAutoPlayUI::CAutoPlayUI(v2);
    v3 = (**(__int64 (__fastcall ***)(CAutoPlayUI *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    (*(void (__fastcall **)(CAutoPlayUI *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
