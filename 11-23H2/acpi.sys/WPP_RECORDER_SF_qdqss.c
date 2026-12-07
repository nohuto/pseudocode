/*
 * XREFs of WPP_RECORDER_SF_qdqss
 * Callers:
 *     ACPIBuildRegRequest
 *     ACPIBusIrpSetSystemPower
 *     ACPIDeviceInternalDelayedDeviceRequest
 *     ACPIDeviceInternalDeviceRequest
 *     ACPIDeviceIrpDeviceFilterRequest
 *     ACPIDeviceIrpDeviceRequest
 *     ACPIDeviceIrpSystemRequest
 *     ACPIDeviceIrpWaitWakeRequest
 *     ACPIDeviceIrpWarmEjectRequest
 *     ACPIDevicePowerProcessPhase1DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase2
 *     ACPIDockIrpSetSystemPower
 *     ACPIRootIrpSetPower
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qdqss(
        PVOID AutoLogContext,
        __int64 a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  const char *v11; // rsi
  __int64 v12; // rbx
  const char *v13; // rdi
  unsigned __int64 v15; // r11
  unsigned int MessageNumber; // r15d
  ULONG v17; // eax
  __int64 v18; // r8
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  const char *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx

  v11 = a9;
  v12 = -1LL;
  v13 = a10;
  v15 = (unsigned __int64)a3 >> 16;
  MessageNumber = a4;
  v17 = WPP_GLOBAL_Control[v15].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v17, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v15].Level >= 4u )
  {
    if ( a10 )
    {
      v18 = -1LL;
      do
      {
        ++v18;
      }
      while ( a10[v18] );
      v19 = v18 + 1;
    }
    else
    {
      v19 = 5LL;
    }
    v20 = a10;
    if ( !a10 )
    {
      v20 = "NULL";
    }
    if ( a9 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a9[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a9;
    if ( !a9 )
    {
      v23 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v15].Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      &a6,
      8LL,
      &a7,
      4LL,
      &a8,
      8LL,
      v23,
      v22,
      v20,
      v19,
      0LL);
  }
  if ( v13 )
  {
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( v13[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v25 = 5LL;
  }
  if ( !v13 )
  {
    v13 = "NULL";
  }
  if ( v11 )
  {
    do
    {
      ++v12;
    }
    while ( v11[v12] );
    v26 = v12 + 1;
  }
  else
  {
    v26 = 5LL;
  }
  if ( !v11 )
  {
    v11 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           a3,
           MessageGuid,
           MessageNumber,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           8LL,
           v11,
           v26,
           v13,
           v25,
           0LL);
}
