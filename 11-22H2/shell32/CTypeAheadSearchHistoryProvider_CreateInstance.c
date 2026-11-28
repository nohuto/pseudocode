/*
 * XREFs of CTypeAheadSearchHistoryProvider_CreateInstance @ 0x180634D70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805BAB0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ??$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTypeAheadSearchHistoryProvider@@@12@XZ @ 0x1806346C0 (--$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTypeAheadSe.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadSearchHistoryProvider_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  CTypeAheadSearchHistoryProvider *v5; // rbx
  unsigned int v6; // edi
  CTypeAheadSearchHistoryProvider *v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u);
  Microsoft::WRL::Details::Make<CTypeAheadSearchHistoryProvider,>(&v8);
  v5 = v8;
  if ( v8 )
    v6 = (**(__int64 (__fastcall ***)(CTypeAheadSearchHistoryProvider *, __int64, _QWORD *))v8)(v8, a2, a3);
  else
    v6 = -2147024882;
  if ( v5 )
    (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}
