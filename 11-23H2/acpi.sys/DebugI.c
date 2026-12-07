/*
 * XREFs of DebugI
 * Callers:
 *     <none>
 * Callees:
 *     DebugInPort
 */

__int64 __fastcall DebugI(__int64 a1, const char *a2)
{
  return DebugInPort(a2, 1u);
}
