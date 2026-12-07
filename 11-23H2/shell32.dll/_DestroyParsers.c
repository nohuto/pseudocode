/*
 * XREFs of ?_DestroyParsers@@YAHPEAUParserForResID@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall _DestroyParsers(_QWORD *p, void *pData)
{
  DirectUI::DUIXmlParser::Destroy(p[1]);
  operator delete(p);
  return 1LL;
}
