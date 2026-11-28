/*
 * XREFs of sub_1800810EC @ 0x1800810EC
 * Callers:
 *     CharPrevA @ 0x180081090 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800AA180 (CharLowerBuffA.c)
 *     CharUpperA @ 0x18012BFA0 (CharUpperA.c)
 *     CharUpperBuffA @ 0x18012C080 (CharUpperBuffA.c)
 *     IsCharAlphaA @ 0x18012C1F0 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x18012C290 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x18012C340 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18012C3C0 (IsCharUpperA.c)
 * Callees:
 *     sub_1800B2BF4 @ 0x1800B2BF4 (sub_1800B2BF4.c)
 */

__int64 sub_1800810EC()
{
  if ( (unsigned __int8)sub_1800B2BF4() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
