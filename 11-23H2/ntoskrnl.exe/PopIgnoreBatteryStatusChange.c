/*
 * XREFs of PopIgnoreBatteryStatusChange
 * Callers:
 *     PopTransitionSystemPowerStateEx
 * Callees:
 *     KeCancelTimer
 *     KeWaitForSingleObject
 */

char PopIgnoreBatteryStatusChange()
{
  __int32 v0; // eax

  v0 = _InterlockedExchange(&dword_140C3CF60, 0);
  if ( v0 )
  {
    LOBYTE(v0) = KeCancelTimer(&stru_140C3CF68);
    if ( !(_BYTE)v0 )
    {
      LOBYTE(v0) = KeWaitForSingleObject(&stru_140C3CFE8, Executive, 0, 0, 0LL);
    }
  }
  byte_140C3D020 = 1;
  return v0;
}
