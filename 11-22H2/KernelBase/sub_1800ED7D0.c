/*
 * XREFs of sub_1800ED7D0 @ 0x1800ED7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 (__fastcall **__fastcall sub_1800ED7D0(__int64 a1, __int64 a2))()
{
  __int64 (__fastcall **result)(); // rax

  result = off_180229850;
  *(_QWORD *)a2 = off_180229850;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
