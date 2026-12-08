/*
 * XREFs of NtCreateEvent
 * Callers:
 *     FsRtlInitializeSmssEvent
 *     IoInitSystemPreDrivers
 *     PfSnOpenVolumesForPrefetch
 *     PfSnPopulateReadList
 *     PfSnPrefetchMetadata
 *     SepAdtOpenEtwReadyEvent
 * Callees:
 *     KeInitializeEvent
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 */

NTSTATUS NtCreateEvent(
        PHANDLE EventHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes,
        EVENT_TYPE EventType,
        BOOLEAN InitialState)
{
  PHANDLE v7; // rdi
  char PreviousMode; // si
  NTSTATUS result; // eax
  __int64 v10; // [rsp+20h] [rbp-48h]
  PRKEVENT Event; // [rsp+50h] [rbp-18h] BYREF
  __int64 v12; // [rsp+58h] [rbp-10h] BYREF

  v7 = EventHandle;
  Event = 0LL;
  v12 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned __int64)EventHandle >= 0x7FFFFFFF0000LL )
    {
      EventHandle = (PHANDLE)0x7FFFFFFF0000LL;
    }
    *EventHandle = *EventHandle;
  }
  if ( (unsigned int)EventType > SynchronizationEvent )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = ObCreateObjectEx(
             PreviousMode,
             (POBJECT_TYPE)ExEventObjectType,
             (__int64)ObjectAttributes,
             PreviousMode,
             v10,
             24,
             0,
             0,
             &Event,
             0LL);
  if ( result >= 0 )
  {
    KeInitializeEvent(Event, EventType, InitialState);
    result = ObInsertObjectEx((char *)Event, 0LL, DesiredAccess, 0, 0, 0LL, &v12);
    LODWORD(Event) = result;
    if ( result >= 0 )
    {
      *v7 = (HANDLE)v12;
    }
  }
  return result;
}
