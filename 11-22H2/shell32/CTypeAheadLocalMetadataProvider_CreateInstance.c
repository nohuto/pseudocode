/*
 * XREFs of CTypeAheadLocalMetadataProvider_CreateInstance @ 0x180635070
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805BAB0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ @ 0x180635020 (-Release@CTypeAheadLocalMetadataProvider@@UEAAKXZ.c)
 */

__int64 __fastcall CTypeAheadLocalMetadataProvider_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  CTypeAheadLocalMetadataProvider *v5; // rax
  CTypeAheadLocalMetadataProvider *v6; // rbx
  unsigned int v7; // edi

  *a3 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u);
  v5 = (CTypeAheadLocalMetadataProvider *)operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *((_DWORD *)v5 + 2) = 1;
    *(_QWORD *)v5 = &CTypeAheadLocalMetadataProvider::`vftable';
    *((_OWORD *)v5 + 1) = 0LL;
    *((_OWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 6) = 0LL;
    *((_QWORD *)v5 + 7) = 0LL;
    *((_QWORD *)v5 + 8) = 0LL;
    *((_QWORD *)v5 + 9) = 0LL;
    *((_QWORD *)v5 + 10) = 0LL;
    v7 = QISearch(v5, &stru_1806E2F88, a2, a3);
    CTypeAheadLocalMetadataProvider::Release(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
