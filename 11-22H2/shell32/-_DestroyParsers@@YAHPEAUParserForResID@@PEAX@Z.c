/*
 * XREFs of ?_DestroyParsers@@YAHPEAUParserForResID@@PEAX@Z @ 0x1804524E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall _DestroyParsers(DirectUI::DUIXmlParser **p, void *pData)
{
  DirectUI::DUIXmlParser::Destroy(p[1]);
  operator delete(p);
  return 1LL;
}
