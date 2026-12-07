/*
 * XREFs of CTypeAheadSearchHistorySettings_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VCTypeAheadSearchHistorySettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTypeAheadSearchHistorySettings@@@12@XZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTypeAheadSearchHistorySettings_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3, int *a4)
{
  __int64 (__fastcall ***v6)(_QWORD, _QWORD, _QWORD *); // rbx
  unsigned int v7; // edi
  __int64 (__fastcall ***v9)(_QWORD, __int64, _QWORD *); // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  Microsoft::WRL::Details::Make<CTypeAheadSearchHistorySettings,>(&v9);
  v6 = v9;
  if ( v9 )
  {
    v7 = (**v9)(v9, a2, a3);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v6 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD *)))(*v6)[2])(v6);
  }
  return v7;
}
