/*
 * XREFs of IppUninitializeNeighbor
 * Callers:
 *     IppDeleteNeighborsUnderNSLock
 *     IppFreePacket
 *     IppResetNeighborUnderLock
 * Callees:
 *     IppDropWaitQueue
 *     IppInspectNeighborDiscoveryComplete
 *     IppRemoveNeighborFromNSQueue
 *     TtStopTimer
 */

char __fastcall IppUninitializeNeighbor(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rdx
  _QWORD *v4; // r9
  char v5; // al
  char result; // al

  v1 = *(_QWORD **)(a1 + 8);
  v2 = (_QWORD *)(a1 + 72);
  if ( (_QWORD *)*v2 != v2 )
  {
    TtStopTimer(v1[42], (__int64)v2);
    *(_BYTE *)(a1 + 71) = 0;
    IppRemoveNeighborFromNSQueue(a1);
  }
  v4 = *(_QWORD **)(a1 + 96);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 96) = 0LL;
    *(_BYTE *)(a1 + 70) = 0;
    IppDropWaitQueue(v1, v4, *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4);
  }
  v5 = *(_BYTE *)(a1 + 69);
  if ( (v5 & 0x10) != 0 )
  {
    IppInspectNeighborDiscoveryComplete(a1, 0LL);
    v5 = *(_BYTE *)(a1 + 69) & 0xEF;
  }
  result = v5 & 0xBF;
  *(_BYTE *)(a1 + 69) = result;
  return result;
}
