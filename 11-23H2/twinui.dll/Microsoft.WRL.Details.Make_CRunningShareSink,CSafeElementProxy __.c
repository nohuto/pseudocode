/*
 * XREFs of ??$Make@VCRunningShareSink@@PEAVCSafeElementProxy@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCRunningShareSink@@@12@$$QEAPEAVCSafeElementProxy@@@Z
 * Callers:
 *     ?_InitializeRunningShares@FlowUIBase@@IEAAJXZ
 * Callees:
 *     ??0CRunningShareSink@@QEAA@PEAVCSafeElementProxy@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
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
    {
      (*(void (__fastcall **)(CRunningShareSink *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v5;
  }
  return a1;
}
