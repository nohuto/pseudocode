/*
 * XREFs of HalpMcaQueueDpc
 * Callers:
 *     HalpTimerAlwaysOnClockInterrupt
 *     HalpTimerClockInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     KiInsertQueueDpc
 */

__int64 (__fastcall *__fastcall HalpMcaQueueDpc(char a1, char a2))(_QWORD, _QWORD)
{
  __int64 (__fastcall *result)(_QWORD, _QWORD); // rax
  ULONG_PTR v4; // rcx

  if ( a1 )
  {
    result = McaWmiCallback;
    if ( McaWmiCallback )
    {
      result = (__int64 (__fastcall *)(_QWORD, _QWORD))McaWmiCallback(1496727831LL, 1LL);
    }
  }
  if ( a2 )
  {
    result = (__int64 (__fastcall *)(_QWORD, _QWORD))KiProcessorBlock[0];
    v4 = *(_QWORD *)(KiProcessorBlock[0] + 128);
    if ( v4 )
    {
      *(_QWORD *)(KiProcessorBlock[0] + 128) = 0LL;
      return (__int64 (__fastcall *)(_QWORD, _QWORD))KiInsertQueueDpc(
                                                       v4,
                                                       SharedUserData.SystemTime.LowPart,
                                                       HIDWORD(*(_QWORD *)&SharedUserData.SystemTime.LowPart),
                                                       0LL,
                                                       0);
    }
  }
  return result;
}
