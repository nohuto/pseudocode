/*
 * XREFs of IS_DBCS_ENABLED @ 0x180080FDC
 * Callers:
 *     CharPrevA @ 0x180080F80 (CharPrevA.c)
 *     CharLowerBuffA @ 0x1800AA070 (CharLowerBuffA.c)
 *     CharUpperA @ 0x180124890 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180124970 (CharUpperBuffA.c)
 *     IsCharAlphaA @ 0x180124AE0 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x180124B80 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x180124C30 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x180124CB0 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x1800B2AE4 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
