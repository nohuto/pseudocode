/*
 * XREFs of PnpSetCustomTargetEvent
 * Callers:
 *     IoReportTargetDeviceChange
 *     IoReportTargetDeviceChangeAsynchronous
 *     PnpReportTargetDeviceChangeAsyncWorker
 * Callees:
 *     memmove
 *     ObfReferenceObjectWithTag
 *     PnpCreateDeviceEventEntry
 *     PnpInsertEventInQueue
 */

__int64 __fastcall PnpSetCustomTargetEvent(
        _QWORD *Object,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int16 *Src)
{
  __int64 v10; // rdi
  unsigned int v11; // ebp
  _DWORD *DeviceEventEntry; // rbx
  const void *v13; // rdx
  char *v14; // rcx

  if ( a2 )
  {
    *a3 = 259;
  }
  if ( PnpShutdownEvent.Header.SignalState )
  {
    return 3221225865LL;
  }
  if ( Object )
  {
    v10 = *(_QWORD *)(Object[39] + 40LL);
  }
  else
  {
    v10 = 0LL;
  }
  v11 = Src[1] + ((*(unsigned __int16 *)(v10 + 40) + 89) & 0xFFFFFFF8);
  DeviceEventEntry = PnpCreateDeviceEventEntry(v11 + 112);
  if ( !DeviceEventEntry )
  {
    return 3221225626LL;
  }
  ObfReferenceObjectWithTag(Object, 'VpnP');
  *((_QWORD *)DeviceEventEntry + 5) = a5;
  *((_QWORD *)DeviceEventEntry + 3) = a2;
  *((_QWORD *)DeviceEventEntry + 4) = a4;
  DeviceEventEntry[36] = 0;
  DeviceEventEntry[32] = 3;
  *((GUID *)DeviceEventEntry + 7) = GUID_PNP_CUSTOM_NOTIFICATION;
  *((_QWORD *)DeviceEventEntry + 17) = a3;
  DeviceEventEntry[37] = v11;
  *((_QWORD *)DeviceEventEntry + 19) = Object;
  v13 = *(const void **)(v10 + 48);
  if ( v13 )
  {
    memmove(DeviceEventEntry + 42, v13, *(unsigned __int16 *)(v10 + 40));
  }
  v14 = (char *)DeviceEventEntry + v11 + 112 - (unsigned __int64)Src[1];
  *((_QWORD *)DeviceEventEntry + 20) = v14;
  memmove(v14, Src, Src[1]);
  return PnpInsertEventInQueue((__int64)DeviceEventEntry);
}
