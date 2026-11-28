/*
 * XREFs of ??0CXmlPropMapCleaner@@QEAA@XZ @ 0x1800CF3F8
 * Callers:
 *     _dynamic_initializer_for__g_xpmcCleaner__ @ 0x180004000 (_dynamic_initializer_for__g_xpmcCleaner__.c)
 * Callees:
 *     <none>
 */

CXmlPropMapCleaner *__fastcall CXmlPropMapCleaner::CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  InitializeCriticalSection(&g_xpmcCleaner);
  qword_180829448 = 0LL;
  return (CXmlPropMapCleaner *)&g_xpmcCleaner;
}
