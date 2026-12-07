/*
 * XREFs of PnpSetDeviceInstanceStartedEventFromDeviceInstance
 * Callers:
 *     PnpSetDeviceInstanceStartedEvent
 * Callees:
 *     memmove
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetDeviceInstanceStartedEventFromDeviceInstance(unsigned __int16 *a1)
{
  int v2; // esi
  _DWORD *DeviceEventEntry; // rax
  __int64 v4; // rbx
  const void *v5; // rdx

  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  v2 = *a1 + 82;
  DeviceEventEntry = PnpCreateDeviceEventEntry((unsigned int)*a1 + 194);
  v4 = (__int64)DeviceEventEntry;
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  *((_QWORD *)DeviceEventEntry + 3) = 0LL;
  DeviceEventEntry[4] = 0;
  *((_QWORD *)DeviceEventEntry + 6) = 0LL;
  *((_QWORD *)DeviceEventEntry + 7) = 0LL;
  DeviceEventEntry[32] = 11;
  *((_QWORD *)DeviceEventEntry + 17) = 0LL;
  *((GUID *)DeviceEventEntry + 7) = GUID_DEVICE_ARRIVAL;
  DeviceEventEntry[36] = 0;
  DeviceEventEntry[37] = v2;
  *((_QWORD *)DeviceEventEntry + 19) = 0LL;
  v5 = (const void *)*((_QWORD *)a1 + 1);
  if ( v5 )
  {
    memmove(DeviceEventEntry + 40, v5, *a1);
  }
  *(_WORD *)(v4 + 2 * ((unsigned __int64)*a1 >> 1) + 160) = 0;
  return PnpInsertEventInQueue(v4);
}
