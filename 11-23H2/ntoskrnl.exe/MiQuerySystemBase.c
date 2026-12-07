/*
 * XREFs of MiQuerySystemBase
 * Callers:
 *     MiInitializeSystemCache
 *     MmMarkHiberPhase
 * Callees:
 *     <none>
 */

__int64 __fastcall MiQuerySystemBase(int a1)
{
  return qword_140C6A598[2 * a1];
}
