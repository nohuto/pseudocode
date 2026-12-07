/*
 * XREFs of RtlRaiseCustomSystemEventTrigger
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlpCtAllocateMemory
 *     RtlpCtContextFree
 *     RtlpCtContextInit
 *     RtlpCtFreeMemory
 *     RtlpCtQueueWorkItem
 *     ZwQueryWnfStateData
 *     ZwQueryWnfStateNameInformation
 *     ZwUpdateWnfStateData
 */

DWORD RtlRaiseCustomSystemEventTrigger(PCUSTOM_SYSTEM_EVENT_TRIGGER_CONFIG TriggerConfig)
{
  signed int updated; // ebx
  _DWORD *Buffer; // rdi
  ULONG BufferLength; // [rsp+40h] [rbp-9h] BYREF
  int v5; // [rsp+44h] [rbp-5h] BYREF
  ULONG ChangeStamp; // [rsp+48h] [rbp-1h] BYREF
  PVOID P; // [rsp+50h] [rbp+7h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v9; // [rsp+68h] [rbp+1Fh]
  _WNF_STATE_NAME StateName; // [rsp+78h] [rbp+2Fh] BYREF
  GUID Guid; // [rsp+80h] [rbp+37h] BYREF

  v5 = 0;
  ChangeStamp = 0;
  P = 0LL;
  StateName = (_WNF_STATE_NAME)WNF_SEB_DEV_MNF_CUSTOM_NOTIFICATION_RECEIVED;
  v9 = 0LL;
  DestinationString = 0LL;
  Guid = 0LL;
  if ( TriggerConfig )
  {
    RtlInitUnicodeString(&DestinationString, TriggerConfig->TriggerId);
    updated = RtlGUIDFromString(&DestinationString, &Guid);
    if ( updated < 0 )
    {
      return updated;
    }
    if ( _InterlockedExchange(&RtlpCtPublishInProgress, 1) )
    {
      return -1073741823;
    }
    BufferLength = 4096;
    Buffer = RtlpCtAllocateMemory(0x1000uLL);
    if ( Buffer )
    {
      updated = ZwQueryWnfStateData(&StateName, 0LL, 0LL, &ChangeStamp, Buffer, &BufferLength);
      if ( updated >= 0 )
      {
        updated = ZwQueryWnfStateNameInformation(&StateName, WnfInfoIsQuiescent, 0LL, &v5, 4u);
        if ( updated >= 0 )
        {
          if ( v5 )
          {
            updated = ZwQueryWnfStateNameInformation(&StateName, WnfInfoSubscribersPresent, 0LL, &v5, 4u);
            if ( updated >= 0 )
            {
              if ( v5 )
              {
                BufferLength = 4096;
                if ( Buffer == (_DWORD *)-8LL )
                {
                  updated = -1073741811;
                }
                else
                {
                  *(_OWORD *)(Buffer + 2) = v9;
                  *(GUID *)(Buffer + 6) = Guid;
                  Buffer[10] = 16;
                  BufferLength = 36;
                  *Buffer = 0;
                  Buffer[1] = -1;
                  *Buffer = 4 * (BufferLength & 0xFFF | 0x100000);
                  updated = RtlpCtContextInit((__int64 *)&P, ChangeStamp);
                  if ( updated >= 0 )
                  {
                    updated = ZwUpdateWnfStateData(&StateName, Buffer, BufferLength + 8, 0LL, 0LL, ChangeStamp, 1u);
                    if ( updated >= 0 )
                    {
                      RtlpCtQueueWorkItem(*(_WORK_QUEUE_ITEM **)P);
                      goto LABEL_23;
                    }
                  }
                  if ( P )
                  {
                    RtlpCtContextFree((PVOID *)P);
                  }
                }
              }
              else
              {
                updated = -1073741653;
              }
            }
          }
          else
          {
            updated = -1073741823;
          }
        }
      }
    }
    else
    {
      updated = -1073741670;
    }
    _InterlockedExchange(&RtlpCtPublishInProgress, 0);
    if ( !Buffer )
    {
      return updated;
    }
LABEL_23:
    RtlpCtFreeMemory(Buffer);
    return updated;
  }
  return -1073741811;
}
