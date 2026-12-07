/*
 * XREFs of PnpInsertNoopEvent
 * Callers:
 *     PnpDeferNotification
 *     PnpSynchronizeDeviceEventQueue
 * Callees:
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpInsertNoopEvent(__int64 a1, __int64 a2)
{
  _DWORD *DeviceEventEntry; // rax

  DeviceEventEntry = PnpCreateDeviceEventEntry(0xC0uLL);
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  *((_QWORD *)DeviceEventEntry + 3) = a1;
  DeviceEventEntry[32] = 1;
  *((_QWORD *)DeviceEventEntry + 17) = a2;
  *((GUID *)DeviceEventEntry + 7) = GUID_DEVICE_NOOP;
  DeviceEventEntry[37] = 80;
  return PnpInsertEventInQueue((__int64)DeviceEventEntry);
}
