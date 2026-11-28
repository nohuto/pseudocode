/*
 * XREFs of sub_180138778 @ 0x180138778
 * Callers:
 *     sub_1800B8B6C @ 0x1800B8B6C (sub_1800B8B6C.c)
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 *     sub_18013A714 @ 0x18013A714 (sub_18013A714.c)
 *     sub_18013A964 @ 0x18013A964 (sub_18013A964.c)
 * Callees:
 *     RtlAcquireSRWLockShared @ 0x1801749E8 (RtlAcquireSRWLockShared.c)
 */

_RTL_SRWLOCK **__fastcall sub_180138778(_RTL_SRWLOCK **a1, _RTL_SRWLOCK *a2)
{
  _RTL_SRWLOCK **result; // rax

  RtlAcquireSRWLockShared(a2);
  result = a1;
  *a1 = a2;
  return result;
}
