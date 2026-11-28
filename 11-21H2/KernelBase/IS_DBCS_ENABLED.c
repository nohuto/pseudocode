/*
 * XREFs of IS_DBCS_ENABLED @ 0x18004A128
 * Callers:
 *     StrChrIA @ 0x18004A1D0 (StrChrIA.c)
 *     CharUpperA @ 0x180072B60 (CharUpperA.c)
 *     CharUpperBuffA @ 0x180072BB0 (CharUpperBuffA.c)
 *     CharPrevA @ 0x18007F850 (CharPrevA.c)
 *     CharLowerBuffA @ 0x180085D70 (CharLowerBuffA.c)
 *     IsCharAlphaA @ 0x1800F6E70 (IsCharAlphaA.c)
 *     IsCharAlphaNumericA @ 0x1800F6F10 (IsCharAlphaNumericA.c)
 *     IsCharLowerA @ 0x1800F6FC0 (IsCharLowerA.c)
 *     IsCharUpperA @ 0x1800F7040 (IsCharUpperA.c)
 * Callees:
 *     IsMBToWCSExtPresent @ 0x1800B7D58 (IsMBToWCSExtPresent.c)
 */

__int64 IS_DBCS_ENABLED()
{
  if ( (unsigned __int8)IsMBToWCSExtPresent() )
    return CheckDBCSEnabledExt();
  else
    return NlsMbCodePageTag;
}
