/*
 * XREFs of ??$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTypeAheadSearchHistoryProvider@@@12@XZ @ 0x180633C70
 * Callers:
 *     CTypeAheadSearchHistoryProvider_CreateInstance @ 0x180634320 (CTypeAheadSearchHistoryProvider_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CTypeAheadSearchHistoryProvider@@QEAA@XZ @ 0x180633CE8 (--0CTypeAheadSearchHistoryProvider@@QEAA@XZ.c)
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
      (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
