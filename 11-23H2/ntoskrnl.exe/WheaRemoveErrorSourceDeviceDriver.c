/*
 * XREFs of WheaRemoveErrorSourceDeviceDriver
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     RtlStringCchCopyA
 *     WheaGetErrorSource
 *     WheaLogInternalEvent
 *     WheapErrDescIsDeviceDriver
 *     WheaRemoveErrorSource
 */

NTSTATUS WheaRemoveErrorSourceDeviceDriver(ULONG ErrorSourceId)
{
  NTSTATUS v2; // ebx
  __int64 ErrorSource; // rdi
  signed __int32 v4; // eax
  void *v5; // rcx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-50h] BYREF
  char pszDest[16]; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h]

  *(_OWORD *)pszDest = 0LL;
  v9 = 0LL;
  v2 = 0;
  ErrorSource = WheaGetErrorSource(ErrorSourceId);
  if ( WheapErrDescIsDeviceDriver(ErrorSource) )
  {
    v4 = _InterlockedCompareExchange((volatile signed __int32 *)(ErrorSource + 152), -1, 0);
    if ( v4 != -1 )
    {
      if ( v4 )
      {
        Entry.Header.Signature = 1733060695;
        Entry.Header.Version = 1;
        Entry.Header.Type = WheaEventLogEntryTypeWarning;
        Entry.Header.PayloadLength = 32;
        Entry.Header.Length = 64;
        Entry.Header.Id = WheaEventLogEntryIdDrvHandleBusy;
        Entry.Header.OwnerTag = 1280201291;
        Entry.Header.Flags.AsULONG = 2;
        RtlStringCchCopyA(pszDest, 0x20uLL, "RemoveErrorSourceDeviceDriver");
        WheaLogInternalEvent(&Entry);
        return STATUS_RESOURCE_IN_USE;
      }
      else
      {
        v5 = *(void **)(ErrorSource + 72);
        if ( v5 )
        {
          ExFreePoolWithTag(v5, 'AEHW');
          ExFreePoolWithTag(*(PVOID *)(ErrorSource + 144), 'AEHW');
          *(_QWORD *)(ErrorSource + 72) = 0LL;
          *(_QWORD *)(ErrorSource + 144) = 0LL;
        }
        WheaRemoveErrorSource(ErrorSourceId);
        *(_QWORD *)(ErrorSource + 80) = PdcCreateWatchdogAroundClientCall;
        *(_QWORD *)(ErrorSource + 88) = xHalTimerWatchdogStop;
      }
    }
  }
  return v2;
}
