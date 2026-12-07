/*
 * XREFs of MiTransformVadSecure
 * Callers:
 *     MiCheckLockUnlockByVa
 * Callees:
 *     <none>
 */

__int64 __fastcall MiTransformVadSecure(__int64 a1, __int64 a2)
{
  return a2 ^ qword_140C65B00 ^ a1;
}
