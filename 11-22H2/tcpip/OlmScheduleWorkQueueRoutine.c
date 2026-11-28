/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C009C450
 * Callers:
 *     OlmNotifyOffloadEventInterface @ 0x1C009BBFC (OlmNotifyOffloadEventInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C0143D30 (OlmDisableRscOnInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C01448BC (OlmTryToEnableRscOnInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 216);
  if ( (result & 8) == 0 )
  {
    *(_DWORD *)(a1 + 216) = result | 8;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 224));
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 160);
  }
  return result;
}
