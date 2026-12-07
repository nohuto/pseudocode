/*
 * XREFs of TtmiPublishDeviceEnumerationEvents
 * Callers:
 *     TtmiWriteEnumerationEventsToQueue
 * Callees:
 *     TtmiLogError
 *     TtmpPublishDeviceEvent
 */

__int64 __fastcall TtmiPublishDeviceEnumerationEvents(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  int v6; // eax
  unsigned int v7; // edi

  v2 = a1 + 96;
  for ( i = *(_QWORD *)(a1 + 96); ; i = *(_QWORD *)i )
  {
    if ( i == v2 )
    {
      return 0;
    }
    if ( (*(_DWORD *)(i + 600) & 0xA) == 2 )
    {
      v6 = TtmpPublishDeviceEvent(a1, a2, i, 0);
      v7 = v6;
      if ( v6 < 0 )
      {
        break;
      }
    }
  }
  TtmiLogError("TtmiPublishDeviceEnumerationEvents", 1054, v6, v6);
  return v7;
}
