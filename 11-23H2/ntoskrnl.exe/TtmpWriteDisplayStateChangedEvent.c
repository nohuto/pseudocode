/*
 * XREFs of TtmpWriteDisplayStateChangedEvent
 * Callers:
 *     TtmiSessionTerminalListWorker
 * Callees:
 *     memset
 *     TtmiLogTerminalDisplayStateChangedEvent
 *     TtmiWriteEventToAllQueues
 */

void __fastcall TtmpWriteDisplayStateChangedEvent(__int64 a1, _DWORD *a2)
{
  int v4; // edx
  int v5; // r8d
  _OWORD v6[34]; // [rsp+20h] [rbp-228h] BYREF

  memset(v6, 0, sizeof(v6));
  v4 = a2[69];
  v5 = a2[70];
  DWORD2(v6[0]) = a2[7];
  HIDWORD(v6[0]) = v4;
  LODWORD(v6[1]) = v5;
  LODWORD(v6[0]) = 2;
  TtmiLogTerminalDisplayStateChangedEvent(SDWORD2(v6[0]), v4, v5);
  TtmiWriteEventToAllQueues(a1, v6);
}
