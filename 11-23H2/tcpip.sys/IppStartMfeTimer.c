/*
 * XREFs of IppStartMfeTimer
 * Callers:
 *     IppCommitSetAllMfeParameters
 *     IppInsertMfeUnderLock
 * Callees:
 *     IppMillisecondsToTicks
 *     IppTimerUpdateNextExpirationTick
 *     TtStartTimerEx
 *     TtStopTimer
 */

void __fastcall IppStartMfeTimer(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rbp
  _QWORD *v4; // rbx
  unsigned __int64 v5; // rdi
  unsigned int started; // eax

  v2 = *(_DWORD *)(a1 + 88);
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 712LL);
  if ( !v2 )
  {
    v2 = IppMillisecondsToTicks(0x2BF20u);
  }
  v4 = (_QWORD *)(a1 + 64);
  if ( (_QWORD *)*v4 != v4 )
  {
    TtStopTimer(*(_QWORD *)(v3 + 32), (__int64)v4);
  }
  v5 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  started = TtStartTimerEx(*(_QWORD *)(v3 + 32), (__int64)v4, v5, v2);
  if ( started )
  {
    IppTimerUpdateNextExpirationTick(v5, started);
  }
}
