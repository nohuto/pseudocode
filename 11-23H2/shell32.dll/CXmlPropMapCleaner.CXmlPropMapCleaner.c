/*
 * XREFs of ??0CXmlPropMapCleaner@@QEAA@XZ
 * Callers:
 *     _dynamic_initializer_for__g_xpmcCleaner__
 * Callees:
 *     <none>
 */

CXmlPropMapCleaner *__fastcall CXmlPropMapCleaner::CXmlPropMapCleaner(CXmlPropMapCleaner *this)
{
  InitializeCriticalSection(&g_xpmcCleaner);
  qword_180829408 = 0LL;
  return (CXmlPropMapCleaner *)&g_xpmcCleaner;
}
