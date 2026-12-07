/*
 * XREFs of ??$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTypeAheadSearchHistoryProvider@@@12@XZ
 * Callers:
 *     CTypeAheadSearchHistoryProvider_CreateInstance
 * Callees:
 *     ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CTypeAheadSearchHistoryProvider **__fastcall Microsoft::WRL::Details::Make<CTypeAheadSearchHistoryProvider,>(
        CTypeAheadSearchHistoryProvider **a1)
{
  CTypeAheadSearchHistoryProvider *v2; // rax
  CTypeAheadSearchHistoryProvider *v3; // rdi

  *a1 = 0LL;
  v2 = (CTypeAheadSearchHistoryProvider *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    *((_OWORD *)v2 + 1) = 0LL;
    *((_OWORD *)v2 + 2) = 0LL;
    v3 = CTypeAheadSearchHistoryProvider::CTypeAheadSearchHistoryProvider(v2);
    if ( *a1 )
    {
      (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)*a1 + 16LL))(*a1);
    }
    *a1 = v3;
  }
  return a1;
}
