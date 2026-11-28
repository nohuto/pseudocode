/*
 * XREFs of ?CountSlashes@@YAKPEAPEBG@Z @ 0x1800246E8
 * Callers:
 *     ?FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z @ 0x180056F9C (-FileBreakServer@@YAXPEAPEAGPEAU_UrlParts@@@Z.c)
 *     ?FindDosPath@@YAPEBGPEBG@Z @ 0x18005BA84 (-FindDosPath@@YAPEBGPEBG@Z.c)
 * Callees:
 *     ?IsSeparator@@YAHPEBG@Z @ 0x180024718 (-IsSeparator@@YAHPEBG@Z.c)
 */

__int64 __fastcall CountSlashes(const unsigned __int16 **a1)
{
  const unsigned __int16 *i; // rcx
  unsigned int v2; // edx
  __int64 v3; // rcx
  _QWORD *v4; // r8

  for ( i = *a1; (unsigned int)IsSeparator(i); i = (const unsigned __int16 *)(v3 + 2) )
    *v4 = v3;
  return v2;
}
