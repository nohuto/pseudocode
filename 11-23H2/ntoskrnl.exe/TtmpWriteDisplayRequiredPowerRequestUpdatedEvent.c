/*
 * XREFs of TtmpWriteDisplayRequiredPowerRequestUpdatedEvent
 * Callers:
 *     TtmpPublishDisplayRequiredPowerRequestEvents
 *     TtmpUpdateDisplayRequiredPowerRequest
 * Callees:
 *     memset
 *     TtmiLogError
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 */

void __fastcall TtmpWriteDisplayRequiredPowerRequestUpdatedEvent(__int64 a1, __int64 a2, __int64 a3)
{
  bool v6; // zf
  int v7; // eax
  int v8; // eax
  _OWORD v9[34]; // [rsp+20h] [rbp-228h] BYREF

  memset(v9, 0, sizeof(v9));
  v6 = *(_DWORD *)(a3 + 40) == 0;
  DWORD2(v9[0]) = *(_DWORD *)(a3 + 16);
  v7 = *(_DWORD *)(a3 + 20);
  BYTE8(v9[1]) = !v6;
  HIDWORD(v9[0]) = v7;
  *(_QWORD *)&v9[1] = *(_QWORD *)(a3 + 32);
  LODWORD(v9[0]) = 6;
  if ( a2 )
  {
    v8 = TtmiWriteEventToSingleQueue(a2, v9);
    if ( v8 < 0 )
    {
      TtmiLogError("TtmpWriteDisplayRequiredPowerRequestUpdatedEvent", 555, v8, -1);
    }
  }
  else
  {
    TtmiWriteEventToAllQueues(a1, v9);
  }
}
