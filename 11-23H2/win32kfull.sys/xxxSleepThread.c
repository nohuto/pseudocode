/*
 * XREFs of xxxSleepThread
 * Callers:
 *     xxxIsDragging
 * Callees:
 *     xxxSleepThread2
 */

__int64 __fastcall xxxSleepThread(unsigned int a1, __int64 a2, int a3, int a4)
{
  return xxxSleepThread2(a1, a2, a3, a4, 0LL);
}
