/*
 * XREFs of DBL_BSLASH_0 @ 0x1801047DC
 * Callers:
 *     PathCommonPrefixA @ 0x180104610 (PathCommonPrefixA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DBL_BSLASH_0(_BYTE *a1)
{
  return *a1 == 92 && a1[1] == 92;
}
