/*
 * XREFs of sub_180076520 @ 0x180076520
 * Callers:
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 *     sub_180076344 @ 0x180076344 (sub_180076344.c)
 * Callees:
 *     <none>
 */

_RTL_SRWLOCK **__fastcall sub_180076520(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK **result; // rax

  RtlAcquireSRWLockShared(a2);
  result = a1;
  *a1 = a2;
  return result;
}
