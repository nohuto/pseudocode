/*
 * XREFs of ??$MakeAndInitialize@VCRunningShareUI@@UIRunningShareUI@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIRunningShareUI@@@Z @ 0x18008E30C
 * Callers:
 *     ?CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z @ 0x18009C650 (-CreateRunningShareUI@CSharePlatformHost@@UEAAJPEAPEAUIRunningShareUI@@@Z.c)
 * Callees:
 *     ??0CRunningShareUI@@QEAA@XZ @ 0x18008E398 (--0CRunningShareUI@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CRunningShareUI,IRunningShareUI,>(_QWORD *a1)
{
  CRunningShareUI *v2; // rax
  CRunningShareUI *v3; // rbx
  unsigned int v4; // edi

  *a1 = 0LL;
  v2 = (CRunningShareUI *)operator new(0x128uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = CRunningShareUI::CRunningShareUI(v2);
    v4 = (**(__int64 (__fastcall ***)(CRunningShareUI *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_097d8d85_afda_4360_bab5_d3b38fa9d931,
           a1);
    (*(void (__fastcall **)(CRunningShareUI *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
