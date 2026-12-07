/*
 * XREFs of CcTelemetryPeriodicTimerCallback
 * Callers:
 *     <none>
 * Callees:
 *     CcForEachPartition
 *     CcHasGlobalTelemetryChanged
 *     CcPostVolumeTelemetry
 *     KeSetCoalescableTimer
 */

void CcTelemetryPeriodicTimerCallback()
{
  char HasGlobalTelemetryChanged; // di
  char v1; // cl

  if ( CcTelemetryGlobalData )
  {
    _InterlockedExchange(&dword_140C5FA78, 0);
    if ( _InterlockedIncrement(&dword_140C5FA70) == 1 && !_InterlockedCompareExchange(&dword_140C5FA74, 1, 0) )
    {
      ++qword_140C5F970;
      qword_140C5F978 += (unsigned int)CcNumberOfMappedVacbs;
      HasGlobalTelemetryChanged = CcHasGlobalTelemetryChanged();
      CcForEachPartition((__int64 (__fastcall *)(__int64, __int64, __int64))CcPartitionTelemetryCallback, 0LL, v1, v1);
      CcPostVolumeTelemetry();
      if ( byte_140C5F961 || !HasGlobalTelemetryChanged )
      {
        _InterlockedExchange(&dword_140C5FA74, 0);
      }
      else
      {
        KeSetCoalescableTimer(&Timer, DueTime, 0, 0x3A98u, &stru_140C5FA80);
      }
    }
    _InterlockedDecrement(&dword_140C5FA70);
  }
}
