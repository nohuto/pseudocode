/*
 * XREFs of ?_GetRatingBucketIndex@@YAHI@Z @ 0x1804C9A14
 * Callers:
 *     ?OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z @ 0x1802DAB70 (-OnGetCategoryDescription@CRatingsCategorizer@@MEAAJKPEAPEAUICategoryDescription@@@Z.c)
 *     SHELL32_GetRatingBucket @ 0x18038AE80 (SHELL32_GetRatingBucket.c)
 *     ?NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z @ 0x1804C86C0 (-NormalizeRating@@YAJIPEAUtagPROPVARIANT@@@Z.c)
 *     ?SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x1804C8B00 (-SimpleRatingToFilterCondition@@YAJIW4PROPDESC_FORMAT_FLAGS@@PEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall _GetRatingBucketIndex(unsigned int a1)
{
  __int64 result; // rax
  unsigned int *v2; // rdx

  result = 0LL;
  if ( a1 != -10 )
  {
    v2 = (unsigned int *)&unk_18077F744;
    do
    {
      if ( a1 < *v2 )
        break;
      result = (unsigned int)(result + 1);
      ++v2;
    }
    while ( (unsigned int)(result + 1) < 6 );
  }
  return result;
}
