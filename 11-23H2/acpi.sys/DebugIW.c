/*
 * XREFs of DebugIW
 * Callers:
 *     <none>
 * Callees:
 *     DebugInPort
 */

__int64 __fastcall DebugIW(__int64 a1, const char *a2)
{
  return DebugInPort(a2, 2u);
}
