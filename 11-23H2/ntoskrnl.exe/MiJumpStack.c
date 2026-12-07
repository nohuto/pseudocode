/*
 * XREFs of MiJumpStack
 * Callers:
 *     <none>
 * Callees:
 *     KeGenericCallDpcEx
 */

int __fastcall MiJumpStack(__int64 a1)
{
  return KeGenericCallDpcEx((__int64)MiDoStackCopy, a1);
}
