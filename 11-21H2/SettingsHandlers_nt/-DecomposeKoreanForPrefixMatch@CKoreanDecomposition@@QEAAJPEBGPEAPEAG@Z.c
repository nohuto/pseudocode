/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z @ 0x1801E7210
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1801EEDFC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z @ 0x1801EFA48 (-_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z @ 0x1801EA744 (-Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z.c)
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  int v6; // ebx
  __int64 v7; // rax
  IMalloc *pData; // rcx
  __int128 v10; // [rsp+30h] [rbp-58h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v10 = xmmword_1802D3D98;
  v6 = CElsServiceInstance::Initialize(this, (struct _GUID *)&v10);
  if ( v6 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    v7 = -1LL;
    pBag.Size = 64LL;
    do
      ++v7;
    while ( a2[v7] );
    v6 = MappingRecognizeText(*this, a2, v7 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = (IMalloc *)&pszDefault;
      if ( pBag.prgResultRanges->pData )
        pData = (IMalloc *)pBag.prgResultRanges->pData;
      v6 = CoAllocString(pData, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
