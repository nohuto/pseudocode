/*
 * XREFs of USBPORT_SurpriseRemoveDpc @ 0x1C002A980
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     __security_check_cookie @ 0x1C00190C0 (__security_check_cookie.c)
 *     USBPORT_EtwWriteCodeExecutionTime @ 0x1C003BAC0 (USBPORT_EtwWriteCodeExecutionTime.c)
 *     USBPort_GetTimeStampInMicroSeconds @ 0x1C003D188 (USBPort_GetTimeStampInMicroSeconds.c)
 */

void __fastcall USBPORT_SurpriseRemoveDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        _QWORD *SystemArgument1,
        PVOID SystemArgument2)
{
  ULONG_PTR v6; // rbx
  int v7; // r8d
  const wchar_t *v8; // r9
  __int64 v9; // rdx
  const wchar_t *v10; // rax
  unsigned __int16 v11; // ax
  __int64 TimeStampInMicroSeconds; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-28h]

  TimeStampInMicroSeconds = 0LL;
  v13 = 0LL;
  if ( EtwPerfLoggingEnabled && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME) )
    TimeStampInMicroSeconds = USBPort_GetTimeStampInMicroSeconds();
  v6 = DeferredContext[8];
  USBPORT_AssertSig(v6, *(_DWORD *)v6, 0x4F444648u);
  IoInvalidateDeviceState(*(PDEVICE_OBJECT *)(v6 + 1024));
  USBPORT_Core_GetIoRequestFromObject(SystemArgument1[2], (__int64)SystemArgument1);
  USBPORT_Core_FreeIoRequest(SystemArgument1);
  if ( EtwPerfLoggingEnabled
    && EtwEventEnabled(EtwRegHandle, &USBPORT_ETW_EVENT_CODE_EXECUTION_TIME)
    && TimeStampInMicroSeconds )
  {
    v13 = USBPort_GetTimeStampInMicroSeconds();
    v8 = L"SURPRISEREMOVEDPC";
    v14 = v13 - TimeStampInMicroSeconds;
    v9 = 0x7FFFLL;
    v10 = L"SURPRISEREMOVEDPC";
    do
    {
      if ( !*v10 )
        break;
      ++v10;
      --v9;
    }
    while ( v9 );
    if ( v9 )
    {
      v11 = -2 - 2 * v9;
    }
    else
    {
      LODWORD(v8) = 0;
      v11 = 0;
    }
    if ( v9 )
      USBPORT_EtwWriteCodeExecutionTime(
        (_DWORD)DeferredContext,
        (unsigned int)&TimeStampInMicroSeconds,
        v7,
        (_DWORD)v8,
        v11);
  }
}
