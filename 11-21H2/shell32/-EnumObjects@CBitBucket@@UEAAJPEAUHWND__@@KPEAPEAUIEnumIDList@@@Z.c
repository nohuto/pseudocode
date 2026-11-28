/*
 * XREFs of ?EnumObjects@CBitBucket@@UEAAJPEAUHWND__@@KPEAPEAUIEnumIDList@@@Z @ 0x18038BB50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??0CBitBucketEnum@@QEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z @ 0x18038A7C4 (--0CBitBucketEnum@@QEAA@PEAVCBitBucket@@PEAUIRecycleBinManager@@K@Z.c)
 *     ?Release@CBitBucketEnum@@UEAAKXZ @ 0x18038D560 (-Release@CBitBucketEnum@@UEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18038D63C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration@@@detail.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CBitBucket::EnumObjects(struct IRecycleBinManager **this, HWND a2, int a3, struct IEnumIDList **a4)
{
  CBitBucketEnum *v7; // rax
  CBitBucketEnum *v8; // rbx
  unsigned int v9; // edi

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_IncrementalRecycleBinEnumeration>::GetImpl'::`2'::impl,
    0LL);
  *a4 = 0LL;
  v7 = (CBitBucketEnum *)operator new(0x38uLL);
  if ( v7 )
    v8 = CBitBucketEnum::CBitBucketEnum(v7, (struct CBitBucket *)(this - 1), this[17], a3);
  else
    v8 = 0LL;
  if ( v8 )
  {
    v9 = QISearch(v8, &stru_18062D530, &GUID_000214f2_0000_0000_c000_000000000046, (void **)a4);
    CBitBucketEnum::Release(v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v9;
}
