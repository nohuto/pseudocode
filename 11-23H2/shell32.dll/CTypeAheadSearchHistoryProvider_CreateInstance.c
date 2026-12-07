/*
 * XREFs of CTypeAheadSearchHistoryProvider_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCTypeAheadSearchHistoryProvider@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTypeAheadSearchHistoryProvider@@@12@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTypeAheadSearchHistoryProvider_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3, int *a4)
{
  CTypeAheadSearchHistoryProvider *v6; // rbx
  unsigned int v7; // edi
  CTypeAheadSearchHistoryProvider *v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  Microsoft::WRL::Details::Make<CTypeAheadSearchHistoryProvider,>(&v9);
  v6 = v9;
  if ( v9 )
  {
    v7 = (**(__int64 (__fastcall ***)(CTypeAheadSearchHistoryProvider *, __int64, _QWORD *))v9)(v9, a2, a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CTypeAheadSearchHistoryProvider *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v7;
}
