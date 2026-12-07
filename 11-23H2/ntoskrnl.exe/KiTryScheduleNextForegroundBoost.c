/*
 * XREFs of KiTryScheduleNextForegroundBoost
 * Callers:
 *     KiDeferredReadySingleThread
 *     KiQuantumEnd
 *     KiQueueReadyThread
 * Callees:
 *     KiScheduleNextForegroundBoost
 */

void __fastcall KiTryScheduleNextForegroundBoost(__int64 a1)
{
  char v1; // dl

  if ( (KiVelocityFlags & 0x8000) == 0 && *(_BYTE *)(*(_QWORD *)(a1 + 544) + 1850LL) == 2 )
  {
    v1 = *(_BYTE *)(a1 + 195);
    if ( v1 < 16 && (*(_DWORD *)(a1 + 120) & 8) == 0 && v1 > 0 )
    {
      KiScheduleNextForegroundBoost(a1);
    }
  }
}
