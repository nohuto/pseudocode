/*
 * XREFs of PoSetThermalPassiveCooling
 * Callers:
 *     <none>
 * Callees:
 *     PoGetThermalRequestSupport
 *     PopAcquireRwLockExclusive
 *     PopDiagTraceThermalRequestPassiveUpdate
 *     PopPropogateCoolingChange
 *     PopReleaseRwLock
 *     PopThermalUpdatePassiveTimeTracking
 */

NTSTATUS PoSetThermalPassiveCooling(PVOID ThermalRequest, UCHAR Throttle)
{
  NTSTATUS v4; // ebx
  __int64 v5; // r14
  unsigned __int8 v6; // dl

  v4 = 0;
  if ( !PoGetThermalRequestSupport(ThermalRequest, PoThermalRequestPassive) )
  {
    return STATUS_NOT_SUPPORTED;
  }
  if ( Throttle > 0x64u )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = *((_QWORD *)ThermalRequest + 4);
  PopAcquireRwLockExclusive((unsigned __int64 *)(v5 + 32));
  if ( *((_BYTE *)ThermalRequest + 18) )
  {
    v6 = *((_BYTE *)ThermalRequest + 16);
    if ( v6 != Throttle )
    {
      PopThermalUpdatePassiveTimeTracking((__int64)ThermalRequest + 40, v6);
      *((_BYTE *)ThermalRequest + 16) = Throttle;
      PopDiagTraceThermalRequestPassiveUpdate((__int64)ThermalRequest);
      PopPropogateCoolingChange(v5);
    }
  }
  else
  {
    v4 = STATUS_TOO_LATE;
  }
  PopReleaseRwLock((_QWORD *)(v5 + 32));
  return v4;
}
