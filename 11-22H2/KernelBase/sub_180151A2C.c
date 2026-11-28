/*
 * XREFs of sub_180151A2C @ 0x180151A2C
 * Callers:
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     AcquireStateLock @ 0x1800A9560 (AcquireStateLock.c)
 * Callees:
 *     sub_180015C90 @ 0x180015C90 (sub_180015C90.c)
 */

__int64 __fastcall sub_180151A2C(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  sub_180015C90(a1, a2, a3, 0LL, 0LL, retaddr, a4);
  return a4;
}
