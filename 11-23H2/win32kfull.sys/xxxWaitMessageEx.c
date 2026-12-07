/*
 * XREFs of xxxWaitMessageEx
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxHelpLoop
 *     xxxMNLoop
 *     xxxOldNextWindow
 * Callees:
 *     ClientWaitMessageExMPH
 *     xxxSleepThread2
 */

__int64 __fastcall xxxWaitMessageEx(unsigned int a1, __int64 a2, enum SLEEP_STATUS *a3)
{
  if ( *(int *)(*(_QWORD *)(gptiCurrent + 456LL) + 28LL) <= 0 )
  {
    return xxxSleepThread2(a1, a2, 1, 0, a3);
  }
  else
  {
    return ClientWaitMessageExMPH(a1, a2);
  }
}
