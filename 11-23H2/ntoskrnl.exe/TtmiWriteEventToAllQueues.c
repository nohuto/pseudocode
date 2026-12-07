/*
 * XREFs of TtmiWriteEventToAllQueues
 * Callers:
 *     TtmpPublishDeviceEvent
 *     TtmpWriteDisplayRequiredPowerRequestUpdatedEvent
 *     TtmpWriteDisplayStateChangedEvent
 * Callees:
 *     TtmiCloseEventQueue
 *     TtmiLogError
 *     TtmiWriteEventToSingleQueue
 */

void __fastcall TtmiWriteEventToAllQueues(__int64 a1, _OWORD *a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rbx
  __int64 v5; // rsi
  int v6; // eax

  v2 = (_QWORD *)(a1 + 80);
  v4 = *(_QWORD **)(a1 + 80);
  while ( v4 != v2 )
  {
    v5 = (__int64)v4;
    v4 = (_QWORD *)*v4;
    v6 = TtmiWriteEventToSingleQueue(v5, a2);
    if ( v6 < 0 )
    {
      TtmiLogError("TtmiWriteEventToAllQueues", 2194, v6, -1);
      TtmiCloseEventQueue(v5);
    }
  }
}
