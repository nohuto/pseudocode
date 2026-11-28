/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x180217F0C
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x18021EEF8 (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x18021F954 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 * Callees:
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180052AF8 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x18021A948 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  const WCHAR *pData; // r8
  __int128 v11; // [rsp+30h] [rbp-58h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v11 = xmmword_180317238;
  v5 = CElsServiceInstance::Initialize(this, (struct _GUID *)&v11);
  if ( v5 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v6 = -1LL;
    pBag.Size = 64LL;
    do
      ++v6;
    while ( a2[v6] );
    v5 = MappingRecognizeText(*this, a2, v6 + 1, 0, 0LL, &pBag);
    if ( v5 >= 0 )
    {
      pData = &pszDefault;
      if ( pBag.prgResultRanges->pData )
        pData = (const WCHAR *)pBag.prgResultRanges->pData;
      v5 = _AllocString<CTCoAllocPolicy>(v8, v7, (__int64)pData);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v5;
}
