/*
 * XREFs of ??$emplace_back@$$V@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAA?A_TXZ
 * Callers:
 *     ?OnUpdatedLocalInkReceived@CSuperWetInkManager@@AEAAXPEAVCSuperWetSource@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@$$V@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAAPEAUSuperWetStroke@CSuperWetInkManager@@QEAU23@@Z
 *     memset_0
 */

_QWORD *__fastcall std::vector<CSuperWetInkManager::SuperWetStroke>::emplace_back<>(__int64 *a1)
{
  __int64 v1; // rbx
  _QWORD *result; // rax

  v1 = a1[1];
  if ( v1 == a1[2] )
  {
    return std::vector<CSuperWetInkManager::SuperWetStroke>::_Emplace_reallocate<>(a1, a1[1]);
  }
  memset_0((void *)a1[1], 0, 0x68uLL);
  *(_QWORD *)(v1 + 88) = 0LL;
  *(_BYTE *)(v1 + 96) = 0;
  *(_QWORD *)(v1 + 72) = 0LL;
  *(_QWORD *)(v1 + 80) = 0LL;
  result = (_QWORD *)a1[1];
  a1[1] = (__int64)(result + 13);
  return result;
}
