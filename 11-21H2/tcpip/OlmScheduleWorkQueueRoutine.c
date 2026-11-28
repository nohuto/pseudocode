/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C00A527C
 * Callers:
 *     OlmNotifyOffloadEventInterface @ 0x1C00A5000 (OlmNotifyOffloadEventInterface.c)
 *     OlmDisableRscOnInterface @ 0x1C0132280 (OlmDisableRscOnInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C0132FF0 (OlmTryToEnableRscOnInterface.c)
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
