/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z
 *     memset_0
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        char **a3)
{
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  const unsigned __int16 *pData; // r8
  __int128 v12; // [rsp+30h] [rbp-58h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v12 = xmmword_180317238;
  v6 = CElsServiceInstance::Initialize(this, (struct _GUID *)&v12);
  if ( v6 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v7 = -1LL;
    pBag.Size = 64LL;
    do
    {
      ++v7;
    }
    while ( a2[v7] );
    v6 = MappingRecognizeText(*this, a2, v7 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = &pszDefault;
      if ( pBag.prgResultRanges->pData )
      {
        pData = (const unsigned __int16 *)pBag.prgResultRanges->pData;
      }
      v6 = _AllocString<CTCoAllocPolicy>(v9, v8, pData, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
