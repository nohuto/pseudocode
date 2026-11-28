/*
 * XREFs of IpsLbNblCompletionRoutine @ 0x1C0088DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

signed __int64 __fastcall IpsLbNblCompletionRoutine(__int64 a1, unsigned int a2)
{
  return _InterlockedExchangeAdd64(&qword_1C021DC10, a2);
}
