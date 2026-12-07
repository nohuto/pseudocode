/*
 * XREFs of DebugOD
 * Callers:
 *     <none>
 * Callees:
 *     DebugOutPort
 */

__int64 __fastcall DebugOD(__int64 a1, const char *a2)
{
  return DebugOutPort(a2, 4u);
}
