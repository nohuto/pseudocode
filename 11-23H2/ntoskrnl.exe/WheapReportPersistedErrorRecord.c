/*
 * XREFs of WheapReportPersistedErrorRecord
 * Callers:
 *     WheapCheckForAndReportErrorsFromPreviousSession
 * Callees:
 *     ExAllocatePool2
 *     memmove
 *     WheapWorkQueueAddItem
 */

char __fastcall WheapReportPersistedErrorRecord(_DWORD *Src)
{
  _QWORD *WheaInfo; // rsi
  unsigned int v3; // ebp
  _LIST_ENTRY *Pool2; // rax
  _LIST_ENTRY *v5; // rbx

  WheaInfo = KeGetPcr()->Prcb.WheaInfo;
  if ( !WheaInfo )
  {
    return 0;
  }
  v3 = Src[5] + 40;
  Pool2 = (_LIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v3, 'aehW');
  v5 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  LODWORD(Pool2[1].Flink) = v3;
  LODWORD(Pool2[1].Blink) = 2;
  memmove(&Pool2[2].Blink, Src, (unsigned int)Src[5]);
  WheapWorkQueueAddItem(WheaInfo[2], v5);
  return 1;
}
