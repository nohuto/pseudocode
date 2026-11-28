/*
 * XREFs of IS_DBCS_ENABLED @ 0x1800BE330
 * Callers:
 *     IsCharAlphaA @ 0x1800BDE80 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800BE120 (IsCharAlphaNumericA.c)
 *     CharUpperA @ 0x1800BE220 (CharUpperA.c)
 *     CharUpperBuffA @ 0x1800BE370 (CharUpperBuffA.c)
 *     CharLowerBuffA @ 0x1800CAFA0 (CharLowerBuffA.c)
 *     IsCharLowerA @ 0x18012C7E0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x18012C860 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x1801277A4 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
