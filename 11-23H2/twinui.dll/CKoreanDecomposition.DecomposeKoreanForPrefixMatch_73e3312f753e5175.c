/*
 * XREFs of ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGKPEAPEAG@Z
 * Callers:
 *     ?_PutWordMatch@CWordMatch@@AEAAJKPEBGKK@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?DecomposeKoreanForPrefixMatch@CKoreanDecomposition@@QEAAJPEBGPEAPEAG@Z
 */

__int64 __fastcall CKoreanDecomposition::DecomposeKoreanForPrefixMatch(
        PMAPPING_SERVICE_INFO *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        char **a4)
{
  int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, a3, v8, (char **)&pv);
  if ( v6 >= 0 )
  {
    v6 = CKoreanDecomposition::DecomposeKoreanForPrefixMatch(this, (const unsigned __int16 *)pv, a4);
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
