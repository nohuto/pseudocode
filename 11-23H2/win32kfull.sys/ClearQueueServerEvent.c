/*
 * XREFs of ?ClearQueueServerEvent@@YAXG@Z
 * Callers:
 *     ?xxxPollAndWaitForSingleObject@@YAKPEAU_KEVENT@@PEAXK@Z
 *     xxxDesktopThreadWaiter
 * Callees:
 *     <none>
 */

void __fastcall ClearQueueServerEvent(unsigned __int16 a1)
{
  _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 16LL), a1);
  KeClearEvent(*(PRKEVENT *)(gptiCurrent + 744LL));
}
