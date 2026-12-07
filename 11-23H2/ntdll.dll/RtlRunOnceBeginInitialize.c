/*
 * XREFs of RtlRunOnceBeginInitialize
 * Callers:
 *     RtlpFcEnsureSubscriptionManagerStarted
 *     RtlpHpPerHeapStackTraceCleanup
 *     RtlpHpStackTraceHeapGetContext
 * Callees:
 *     RtlpRunOnceWaitForInit
 */

NTSTATUS RtlRunOnceBeginInitialize(PRTL_RUN_ONCE RunOnce, ULONG Flags, PVOID *Context)
{
  signed __int64 Value; // rax
  NTSTATUS v6; // edi
  ULONG v8; // ebx
  signed __int64 v9; // rcx
  signed __int64 v10; // rtt

  if ( ((Flags - 1) & Flags) != 0 || (Flags & 0xFFFFFFFC) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  Value = RunOnce->Value;
  v6 = 0;
  if ( (RunOnce->Value & 3) == 2 )
  {
LABEL_6:
    if ( Context )
    {
      *Context = (PVOID)(Value & 0xFFFFFFFFFFFFFFFCuLL);
    }
  }
  else
  {
    if ( (Flags & 1) != 0 )
    {
      return STATUS_UNSUCCESSFUL;
    }
    v8 = Flags & 2;
    while ( 1 )
    {
      while ( 1 )
      {
        v9 = Value & 3;
        if ( (Value & 3) != 0 )
        {
          break;
        }
        v10 = Value;
        Value = _InterlockedCompareExchange64((volatile signed __int64 *)RunOnce, v8 != 0 ? 3LL : 1LL, Value);
        if ( v10 == Value )
        {
          return STATUS_PENDING;
        }
      }
      if ( v9 != 1 )
      {
        break;
      }
      if ( v8 )
      {
        return STATUS_INVALID_PARAMETER_2;
      }
      Value = RtlpRunOnceWaitForInit(Value, (volatile signed __int64 *)RunOnce);
    }
    if ( v9 != 3 )
    {
      goto LABEL_6;
    }
    return v8 != 0 ? 259 : -1073741584;
  }
  return v6;
}
