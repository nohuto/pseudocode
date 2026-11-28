/*
 * XREFs of ?IsSeparator@@YAHPEBG@Z @ 0x180024718
 * Callers:
 *     ?BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180023384 (-BreakPath@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?CountSlashes@@YAKPEAPEBG@Z @ 0x1800246E8 (-CountSlashes@@YAKPEAPEBG@Z.c)
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180056F9C (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsSeparator(const unsigned __int16 *a1)
{
  return *a1 == 47 || *a1 == 92;
}
