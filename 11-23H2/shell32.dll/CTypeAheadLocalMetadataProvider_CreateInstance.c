/*
 * XREFs of CTypeAheadLocalMetadataProvider_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider_CreateInstance(__int64 a1, const IID *a2, void **a3, int *a4)
{
  CTypeAheadLocalMetadataProvider *v6; // rax
  CTypeAheadLocalMetadataProvider *v7; // rbx
  unsigned int v8; // edi

  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  v6 = (CTypeAheadLocalMetadataProvider *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CTypeAheadLocalMetadataProvider::`vftable';
    *((_OWORD *)v6 + 1) = 0LL;
    *((_OWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
    *((_QWORD *)v6 + 7) = 0LL;
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 9) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    v8 = QISearch(v6, &stru_1806E30C8, a2, a3);
    CTypeAheadLocalMetadataProvider::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
