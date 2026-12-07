/*
 * XREFs of WheapReportBootError
 * Callers:
 *     WheapCheckForAndReportErrorsFromPreviousSession
 * Callees:
 *     _guard_dispatch_icall
 *     WheapAllocErrorRecord
 *     WheapGetErrorSource
 *     WheapGetErrorSourceFunction
 *     WheapWorkQueueAddItem
 */

char __fastcall WheapReportBootError(__int64 a1)
{
  _QWORD *WheaInfo; // rdi
  __int64 *ErrorSource; // rax
  __int64 v4; // rbx
  _LIST_ENTRY *v5; // rsi
  void (__fastcall *ErrorSourceFunction)(__int64, __int64, struct _LIST_ENTRY **, _QWORD, _QWORD); // rax
  int v8; // [rsp+48h] [rbp+10h] BYREF

  WheaInfo = KeGetPcr()->Prcb.WheaInfo;
  if ( !WheaInfo )
  {
    return 0;
  }
  ErrorSource = WheapGetErrorSource(WheaInfo[1], *(_DWORD *)(a1 + 24));
  v4 = (__int64)ErrorSource;
  if ( !ErrorSource )
  {
    return 0;
  }
  _InterlockedIncrement((volatile signed __int32 *)ErrorSource + 6);
  v8 = 0;
  v5 = (_LIST_ENTRY *)WheapAllocErrorRecord((__int64)ErrorSource, &v8);
  if ( !v5 )
  {
    return 0;
  }
  ErrorSourceFunction = (void (__fastcall *)(__int64, __int64, struct _LIST_ENTRY **, _QWORD, _QWORD))WheapGetErrorSourceFunction(v4, 2, 0);
  if ( ErrorSourceFunction )
  {
    ErrorSourceFunction(v4 + 96, a1, &v5[2].Blink, (unsigned int)(v8 - 40), *(_QWORD *)(v4 + 56));
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 92));
  WheapWorkQueueAddItem(WheaInfo[2], v5);
  return 1;
}
