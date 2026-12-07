/*
 * XREFs of EtwpInitStateChangeInfo
 * Callers:
 *     EtwTraceAppStateChange
 *     EtwTraceProcess
 * Callees:
 *     memset
 *     PsGetProcessSessionId
 *     PsGetProcessStartKey
 */

unsigned __int64 __fastcall EtwpInitStateChangeInfo(PEPROCESS Process, char *a2)
{
  int Flink; // ebx
  __int16 ProcessSessionId; // ax
  struct _LIST_ENTRY *v6; // rcx
  unsigned __int64 result; // rax
  __int128 v8; // [rsp+20h] [rbp-18h]

  memset(a2, 0, 0x62uLL);
  Flink = (int)Process[1].Header.WaitListHead.Flink;
  LODWORD(v8) = Flink;
  ProcessSessionId = PsGetProcessSessionId((__int64)Process);
  v6 = Process[1].ThreadListHead.Flink;
  WORD3(v8) = SharedUserData.BootId;
  WORD2(v8) = ProcessSessionId;
  *(_DWORD *)(a2 + 21) = Flink;
  *(_WORD *)(a2 + 25) = ProcessSessionId;
  *(_WORD *)(a2 + 27) = SharedUserData.BootId;
  *(_QWORD *)(a2 + 29) = v6;
  *((_QWORD *)&v8 + 1) = PsGetProcessStartKey(Process);
  *(_OWORD *)(a2 + 2) = v8;
  *(_DWORD *)(a2 + 37) = Process[2].Affinity.StaticBitmap[6];
  *(_QWORD *)(a2 + 82) = _InterlockedIncrement64(&EtwpAppStateChangeSequenceNumber);
  result = Process[2].Affinity.StaticBitmap[6];
  *(_QWORD *)(a2 + 90) = result;
  return result;
}
