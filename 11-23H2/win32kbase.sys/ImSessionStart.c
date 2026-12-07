/*
 * XREFs of ImSessionStart
 * Callers:
 *     _RegisterLogonProcess
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage
 *     ImpCleanupWork
 *     ImpInitializeWork
 *     ImpRpcConnect
 *     ImpShutdownWorker
 *     ImpWaitForWorkerShutdown
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 ImSessionStart()
{
  PVOID v0; // rdi
  int CurrentProcessSessionId; // ebx
  int v2; // ebx
  REGHANDLE v3; // rcx
  int v5; // [rsp+38h] [rbp-29h] BYREF
  int v6; // [rsp+3Ch] [rbp-25h] BYREF
  PRKEVENT Event; // [rsp+40h] [rbp-21h] BYREF
  __int64 v8; // [rsp+48h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v9; // [rsp+58h] [rbp-9h] BYREF
  int *v10; // [rsp+78h] [rbp+17h]
  int v11; // [rsp+80h] [rbp+1Fh]
  int v12; // [rsp+84h] [rbp+23h]
  int *v13; // [rsp+88h] [rbp+27h]
  int v14; // [rsp+90h] [rbp+2Fh]
  int v15; // [rsp+94h] [rbp+33h]
  PRKEVENT *p_Event; // [rsp+98h] [rbp+37h]
  int v17; // [rsp+A0h] [rbp+3Fh]
  int v18; // [rsp+A4h] [rbp+43h]

  v0 = gpepCSRSS;
  Event = 0LL;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  if ( !CurrentProcessSessionId )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  ImpSessionId = CurrentProcessSessionId;
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C027E780, 0LL, 0LL);
  v2 = ImpInitializeWork(v0, &Event);
  if ( v2 < 0 )
  {
    if ( (unsigned int)dword_1C027E780 > 2 && tlgKeywordOn((__int64)&dword_1C027E780, 0x400000000000LL) )
    {
      v12 = 0;
      v15 = 0;
      v18 = 0;
      v6 = ImpSessionId;
      v10 = &v6;
      v13 = &v5;
      p_Event = &Event;
      v11 = 4;
      v5 = v2;
      v14 = 4;
      Event = (PRKEVENT)0x1000000;
      v17 = 8;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027E780,
        (unsigned __int8 *)dword_1C02589FA,
        0LL,
        0LL,
        5u,
        &v9);
    }
    ImpSessionStatus = v2;
LABEL_17:
    v3 = RegHandle;
    RegHandle = 0LL;
    dword_1C027E780 = 0;
    EtwUnregister(v3);
    ImpSessionId = -1;
    return (unsigned int)v2;
  }
  v2 = ImpRpcConnect();
  if ( v2 < 0 )
  {
    if ( (unsigned int)dword_1C027E780 > 2 && tlgKeywordOn((__int64)&dword_1C027E780, 0x400000000000LL) )
    {
      v12 = 0;
      v15 = 0;
      v18 = 0;
      v5 = ImpSessionId;
      v10 = &v5;
      v13 = &v6;
      p_Event = (PRKEVENT *)&v8;
      v11 = 4;
      v6 = v2;
      v14 = 4;
      v8 = 0x1000000LL;
      v17 = 8;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027E780,
        (unsigned __int8 *)dword_1C0258A89,
        0LL,
        0LL,
        5u,
        &v9);
    }
    ImpSessionStatus = v2;
    if ( (unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() )
    {
      KeSetEvent(Event, 0, 0);
    }
    ImpShutdownWorker();
    if ( (unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() )
    {
      ImpWaitForWorkerShutdown();
    }
    ImpCleanupWork();
    goto LABEL_17;
  }
  if ( (unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() )
  {
    if ( !Event )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    if ( KeSetEvent(Event, 0, 0) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  if ( (unsigned int)dword_1C027E780 > 5 )
  {
    v12 = 0;
    v5 = ImpSessionId;
    v11 = 4;
    v10 = &v5;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E780, (unsigned __int8 *)dword_1C0258959, 0LL, 0LL, 3u, &v9);
  }
  ImpSessionStatus = v2;
  return (unsigned int)v2;
}
