/*
 * XREFs of _dynamic_initializer_for__g_xpmcCleaner__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CXmlPropMapCleaner@@QEAA@XZ
 *     atexit
 */

int __fastcall dynamic_initializer_for__g_xpmcCleaner__(CXmlPropMapCleaner *a1)
{
  CXmlPropMapCleaner::CXmlPropMapCleaner(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_xpmcCleaner__);
}
