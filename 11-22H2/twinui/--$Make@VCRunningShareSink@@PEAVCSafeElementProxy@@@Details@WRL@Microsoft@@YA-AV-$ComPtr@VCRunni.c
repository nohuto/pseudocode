/*
 * XREFs of ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z @ 0x180389798
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ @ 0x18038D528 (-_InitializeRunningShares@FlowUIBase@@IEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z @ 0x180389AC8 (--0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z.c)
 */

CRunningShareSink **__fastcall Microsoft::WRL::Details::Make<CRunningShareSink,CSafeElementProxy *>(
        CRunningShareSink **a1,
        struct CSafeElementProxy **a2)
{
  CRunningShareSink *v4; // rax
  CRunningShareSink *v5; // rdi

  *a1 = 0LL;
  v4 = (CRunningShareSink *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    v5 = CRunningShareSink::CRunningShareSink(v4, *a2);
    if ( *a1 )
      (*(void (__fastcall **)(CRunningShareSink *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
