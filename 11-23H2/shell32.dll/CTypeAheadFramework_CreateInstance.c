/*
 * XREFs of CTypeAheadFramework_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTypeAheadFramework@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Release@CTypeAheadFramework@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CTypeAheadFramework_CreateInstance(__int64 a1, const IID *a2, void **a3, int *a4)
{
  unsigned int v6; // edi
  CTypeAheadFramework *v7; // rax
  CTypeAheadFramework *v8; // rax
  CTypeAheadFramework *v9; // rbx

  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v6 = -2147024882;
  v7 = (CTypeAheadFramework *)operator new(0x1E0uLL);
  if ( v7 )
  {
    v8 = CTypeAheadFramework::CTypeAheadFramework(v7);
    v9 = v8;
    if ( v8 )
    {
      v6 = QISearch(v8, &stru_1806E3100, a2, a3);
      CTypeAheadFramework::Release(v9);
    }
  }
  return v6;
}
