/*
 * XREFs of ?IsSeparator@@YAHPEBG@Z @ 0x18003E268
 * Callers:
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003D444 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x18003E034 (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSeparator(const unsigned __int16 *a1)
{
  return *a1 == 47 || *a1 == 92;
}
