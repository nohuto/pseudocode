/*
 * XREFs of PnpAllocateWatchdog
 * Callers:
 *     PnpEnableWatchdog
 * Callees:
 *     PnpWatchdogTimerAllocate
 *     RtlCopyUnicodeString
 */

char *__fastcall PnpAllocateWatchdog(PCUNICODE_STRING SourceString)
{
  char *v2; // rdi
  __int64 v3; // rcx
  _KEVENT *v4; // rax
  unsigned __int16 MaximumLength; // dx
  _QWORD v7[3]; // [rsp+20h] [rbp-38h] BYREF
  int v8; // [rsp+38h] [rbp-20h]
  int v9; // [rsp+3Ch] [rbp-1Ch]
  __int64 (__fastcall *v10)(); // [rsp+40h] [rbp-18h]

  v7[1] = 0LL;
  v2 = 0LL;
  v3 = 56LL;
  if ( SourceString && SourceString->Length )
  {
    v3 = SourceString->MaximumLength + 56LL;
  }
  v7[0] = v3;
  v7[2] = PnpWatchdogFirstChanceCallback;
  v8 = PnpWatchdogTimeoutFirstChance;
  v10 = PnpWatchdogSecondChanceCallback;
  v9 = PnpWatchdogTimeoutSecondChance;
  v4 = PnpWatchdogTimerAllocate((__int64)v7);
  if ( v4 )
  {
    v2 = (char *)&v4[5].Header.WaitListHead.Blink + 5;
    *(_QWORD *)((char *)&v4[6].Header.SignalState + 1) = v4;
    if ( SourceString )
    {
      if ( SourceString->Length )
      {
        MaximumLength = SourceString->MaximumLength;
        *(LIST_ENTRY *)((char *)&v4[7].Header.WaitListHead + 5) = 0LL;
        *(_WORD *)((char *)&v4[7].Header.WaitListHead.Flink + 7) = MaximumLength;
        *(struct _LIST_ENTRY **)((char *)&v4[7].Header.WaitListHead.Blink + 5) = (struct _LIST_ENTRY *)((char *)&v4[8].Header.SignalState + 1);
        RtlCopyUnicodeString((PUNICODE_STRING)((char *)&v4[7].Header.WaitListHead.Flink + 5), SourceString);
      }
    }
  }
  return v2;
}
