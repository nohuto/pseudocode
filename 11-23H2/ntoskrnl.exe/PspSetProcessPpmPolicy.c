/*
 * XREFs of PspSetProcessPpmPolicy
 * Callers:
 *     <none>
 * Callees:
 *     KeSetProcessPpmPolicy
 */

__int64 __fastcall PspSetProcessPpmPolicy(__int64 a1, int a2)
{
  return KeSetProcessPpmPolicy(a1, a2);
}
