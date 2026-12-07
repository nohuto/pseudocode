/*
 * XREFs of _dynamic_initializer_for__g_PortClient__
 * Callers:
 *     <none>
 * Callees:
 *     ??0CApiPortClient@@QEAA@I@Z
 *     atexit
 */

int __fastcall dynamic_initializer_for__g_PortClient__(CApiPortClient *a1)
{
  CApiPortClient::CApiPortClient(a1);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_PortClient__);
}
