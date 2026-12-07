/*
 * XREFs of MiInPageSkipPage
 * Callers:
 *     MiValidatePagefilePageHash
 * Callees:
 *     MiInPageGapPage
 */

_BOOL8 __fastcall MiInPageSkipPage(__int64 a1)
{
  return a1 == qword_140C697C0 || MiInPageGapPage(a1);
}
