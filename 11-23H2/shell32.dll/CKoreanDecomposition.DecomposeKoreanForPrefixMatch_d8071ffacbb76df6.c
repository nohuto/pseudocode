/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z
 *     ?CPL_MakeSearchTextTokens@@YAJPEBGW4CPL_MAKE_SEARCH_TOKEN_MODE@@PEAPEAG@Z
 *     ?CreateSearchKey@@YAJPEBGK0PEAEKPEAK@Z
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z
 *     ?Initialize@CWordMatch@@QEAAJPEBGKK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?Initialize@CElsServiceInstance@@IEAAJU_GUID@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        char **a3)
{
  int v6; // edi
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *pData; // r8
  int pOptions; // [rsp+20h] [rbp-98h]
  struct _GUID v14; // [rsp+30h] [rbp-88h] BYREF
  struct _MAPPING_PROPERTY_BAG pBag; // [rsp+40h] [rbp-78h] BYREF

  *a3 = 0LL;
  v14 = (struct _GUID)xmmword_18076C498;
  v6 = CElsServiceInstance::Initialize(this, &v14);
  if ( v6 >= 0 )
  {
    memset_0(&pBag, 0, sizeof(pBag));
    pBag.Size = 64LL;
    v7 = -1LL;
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( a2[v8] );
    v6 = MappingRecognizeText(*this, a2, v8 + 1, 0, 0LL, &pBag);
    if ( v6 >= 0 )
    {
      pData = &pszStart;
      if ( pBag.prgResultRanges->pData )
      {
        pData = (const WCHAR *)pBag.prgResultRanges->pData;
      }
      do
      {
        ++v7;
      }
      while ( pData[v7] );
      v6 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, pData, v7, pOptions, a3);
      MappingFreePropertyBag(&pBag);
    }
  }
  return (unsigned int)v6;
}
