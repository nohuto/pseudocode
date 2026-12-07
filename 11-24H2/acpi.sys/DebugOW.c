/*
 * XREFs of DebugOW
 * Callers:
 *     <none>
 * Callees:
 *     DebugOutPort
 */

__int64 __fastcall DebugOW(__int64 a1, const char *a2)
{
  return DebugOutPort(a2, 2u);
}
