/*
 * XREFs of xxxSleepThread2
 * Callers:
 *     NtUserRealWaitMessageEx
 *     NtUserWaitAvailableMessageEx
 *     NtUserWaitMessage
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxIsDragging
 *     xxxRealDefWindowProc
 *     xxxRealInternalGetMessage
 *     xxxSleepThread
 *     xxxTrackCaptionButton
 *     xxxWaitMessageEx
 * Callees:
 *     ?xxxHandleHealthyThread@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 */

__int64 __fastcall xxxSleepThread2(unsigned int a1, __int64 a2, int a3, int a4, enum SLEEP_STATUS *a5)
{
  unsigned int v7; // r14d
  unsigned int v9; // esi
  ULONG64 v10; // rdi

  v7 = a2;
  if ( (a1 & 7) != 7 && ((a1 & 6) == 0 || !*(_QWORD *)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL)) )
  {
    return xxxRealSleepThread(a1, a2, a3, a4, a5);
  }
  EtwTraceMessageCheckDelay(gptiCurrent);
  *(_DWORD *)(gptiCurrent + 1224LL) = 0;
  if ( *(int *)(gptiCurrent + 496LL) < 0 )
  {
    xxxHandleHealthyThread(gptiCurrent);
  }
  *(_QWORD *)(gptiCurrent + 1280LL) &= ~0x200000000uLL;
  EtwTraceProcessWindowInfo(gptiCurrent);
  v9 = xxxRealSleepThread(a1, v7, a3, a4, a5);
  v10 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( !(_DWORD)v10 )
  {
    LODWORD(v10) = -1;
  }
  EtwTraceMessageCheckDelay(gptiCurrent);
  *(_DWORD *)(gptiCurrent + 1224LL) = v10;
  if ( *(int *)(gptiCurrent + 496LL) < 0 )
  {
    xxxHandleHealthyThread(gptiCurrent);
  }
  *(_QWORD *)(gptiCurrent + 1280LL) &= ~0x200000000uLL;
  EtwTraceProcessWindowInfo(gptiCurrent);
  return v9;
}
