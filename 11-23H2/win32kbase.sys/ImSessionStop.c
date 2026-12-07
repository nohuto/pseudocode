/*
 * XREFs of ImSessionStop
 * Callers:
 *     ?Win32kNtUserCleanup@@YAHXZ
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage
 *     ImpCleanupWork
 *     ImpRpcDisconnect
 *     ImpWaitForWorkerShutdown
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

NTSTATUS ImSessionStop()
{
  int v0; // r8d
  int v1; // r8d
  int v2; // r8d
  REGHANDLE v3; // rcx
  NTSTATUS result; // eax
  int v5; // [rsp+38h] [rbp-19h] BYREF
  int v6; // [rsp+3Ch] [rbp-15h] BYREF
  __int64 v7; // [rsp+40h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+48h] [rbp-9h] BYREF
  int *v9; // [rsp+68h] [rbp+17h]
  __int64 v10; // [rsp+70h] [rbp+1Fh]
  int *v11; // [rsp+78h] [rbp+27h]
  __int64 v12; // [rsp+80h] [rbp+2Fh]
  __int64 *v13; // [rsp+88h] [rbp+37h]
  __int64 v14; // [rsp+90h] [rbp+3Fh]

  if ( KeGetCurrentIrql() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( ImpSessionStatus < 0 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( ImpSessionId != (unsigned int)PsGetCurrentProcessSessionId() )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage()
    && (int)ImpWaitForWorkerShutdown() < 0
    && (unsigned int)dword_1C027E780 > 2
    && tlgKeywordOn((__int64)&dword_1C027E780, 0x400000000000LL) )
  {
    v6 = ImpSessionId;
    v5 = v0;
    v9 = &v6;
    v10 = 4LL;
    v11 = &v5;
    v12 = 4LL;
    v13 = &v7;
    v7 = 0x1000000LL;
    v14 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E780, (unsigned __int8 *)dword_1C0258981, 0LL, 0LL, 5u, &v8);
  }
  if ( (int)ImpRpcDisconnect() < 0 )
  {
    if ( (unsigned int)dword_1C027E780 > 2 && tlgKeywordOn((__int64)&dword_1C027E780, 0x400000000000LL) )
    {
      v5 = ImpSessionId;
      v6 = v1;
      v9 = &v5;
      v10 = 4LL;
      v11 = &v6;
      v12 = 4LL;
      v13 = &v7;
      v7 = 0x1000000LL;
      v14 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027E780,
        (unsigned __int8 *)dword_1C0258A3F,
        0LL,
        0LL,
        5u,
        &v8);
    }
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (int)ImpCleanupWork() < 0 )
  {
    if ( (unsigned int)dword_1C027E780 > 2 && tlgKeywordOn((__int64)&dword_1C027E780, 0x400000000000LL) )
    {
      v5 = ImpSessionId;
      v6 = v2;
      v9 = &v5;
      v10 = 4LL;
      v11 = &v6;
      v12 = 4LL;
      v13 = &v7;
      v7 = 0x1000000LL;
      v14 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027E780,
        (unsigned __int8 *)dword_1C0258AD0,
        0LL,
        0LL,
        5u,
        &v8);
    }
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  if ( (unsigned int)Feature_IMRespectWTDToggle__private_IsEnabledDeviceUsage() && (unsigned int)dword_1C027E780 > 5 )
  {
    v5 = ImpSessionId;
    v10 = 4LL;
    v9 = &v5;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E780, (unsigned __int8 *)dword_1C02589D3, 0LL, 0LL, 3u, &v8);
  }
  v3 = RegHandle;
  RegHandle = 0LL;
  dword_1C027E780 = 0;
  result = EtwUnregister(v3);
  if ( (unsigned int)dword_1C027E780 > 5 )
  {
    v5 = ImpSessionId;
    v10 = 4LL;
    v9 = &v5;
    result = tlgWriteTransfer_EtwWriteTransfer(
               (__int64)&dword_1C027E780,
               (unsigned __int8 *)dword_1C0258B18,
               0LL,
               0LL,
               3u,
               &v8);
  }
  ImpSessionId = -1;
  return result;
}
