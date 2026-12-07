/*
 * XREFs of ProcLibTraceProcessorSpecificEvent
 * Callers:
 *     AcpiCStateNotifyWorker
 *     AcpiPStateNotifyWorker
 *     AcpiTStateNotifyWorker
 *     CpcHighestNotifyWorker
 *     PccInitiateExecuteCallback
 *     ProcLibDeviceStart
 *     ProcLibTracePccCapChange
 * Callees:
 *     __security_check_cookie
 *     ProcLibGetEventDescriptorAndProcessorId
 */

char __fastcall ProcLibTraceProcessorSpecificEvent(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  const EVENT_DESCRIPTOR *EventDescriptorAndProcessorId; // rax
  const EVENT_DESCRIPTOR *v7; // rdi
  ULONG v8; // r9d
  int v10; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-30h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h]
  int v13; // [rsp+50h] [rbp-18h]
  int v14; // [rsp+54h] [rbp-14h]

  v10 = 0;
  EventDescriptorAndProcessorId = (const EVENT_DESCRIPTOR *)ProcLibGetEventDescriptorAndProcessorId(
                                                              a1,
                                                              a2,
                                                              a3,
                                                              (__int64)&v10,
                                                              (__int64)&UserData);
  v7 = EventDescriptorAndProcessorId;
  if ( EventDescriptorAndProcessorId )
  {
    LOBYTE(EventDescriptorAndProcessorId) = EtwEventEnabled(ProcLibEtwHandle, EventDescriptorAndProcessorId);
    if ( (_BYTE)EventDescriptorAndProcessorId )
    {
      v8 = 1;
      if ( a5 && a4 )
      {
        v14 = 0;
        v8 = 2;
        v12 = a5;
        v13 = a4;
      }
      LOBYTE(EventDescriptorAndProcessorId) = EtwWrite(ProcLibEtwHandle, v7, 0LL, v8, &UserData);
    }
  }
  return (char)EventDescriptorAndProcessorId;
}
