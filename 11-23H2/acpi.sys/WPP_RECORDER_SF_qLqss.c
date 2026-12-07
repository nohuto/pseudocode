/*
 * XREFs of WPP_RECORDER_SF_qLqss
 * Callers:
 *     ACPIBusIrpQueryBusRelations
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 *     ACPIBusIrpQueryTargetRelation
 *     ACPICMButtonSetPower
 *     ACPIDeviceCompleteRequest
 *     ACPIDeviceIrpCompleteRequest
 *     ACPIDeviceIrpDelayedDeviceOffRequest
 *     ACPIDeviceIrpDelayedDeviceOnRequest
 *     ACPIDeviceIrpForwardRequest
 *     ACPIDeviceIrpWaitWakeRequestPending
 *     ACPIDevicePowerProcessPhase0DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase4
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase1
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase2
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase3
 *     ACPIDevicePowerProcessPhase5DeviceSubPhase4
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase1
 *     ACPIDevicePowerProcessPhase5WarmEjectSubPhase2
 *     ACPIDockIrpQueryEjectRelations
 *     ACPIDockIrpStartDevice
 *     ACPIFanCompletePendingIrps
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIFilterIrpQueryResourceRequirements
 *     ACPIRootIrpQueryPower
 *     ACPIWakeCompleteRequestQueue
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qLqss(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        char a7,
        char a8,
        const char *a9,
        const char *a10)
{
  const char *v10; // rsi
  const char *v12; // rdi
  __int64 v13; // rbx
  unsigned __int64 v15; // r14
  unsigned int MessageNumber; // r12d
  ULONG v18; // eax
  unsigned __int8 v19; // cf
  __int64 v20; // r8
  __int64 v21; // r8
  const char *v22; // r9
  __int64 v23; // rdx
  __int64 v24; // rdx
  const char *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rbx

  v10 = a9;
  v12 = a10;
  v13 = -1LL;
  v15 = (unsigned __int64)a3 >> 16;
  MessageNumber = a4;
  v18 = WPP_GLOBAL_Control[v15].Flags[((a3 - 1) >> 5) & 0x7FF];
  v19 = _bittest((const int *)&v18, (a3 - 1) & 0x1F);
  v20 = 5LL;
  if ( v19 && WPP_GLOBAL_Control[v15].Level >= a2 )
  {
    if ( a10 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a10[v21] );
      v20 = v21 + 1;
    }
    v22 = a10;
    if ( !a10 )
    {
      v22 = "NULL";
    }
    if ( a9 )
    {
      v23 = -1LL;
      do
      {
        ++v23;
      }
      while ( a9[v23] );
      v24 = v23 + 1;
    }
    else
    {
      v24 = 5LL;
    }
    v25 = a9;
    if ( !a9 )
    {
      v25 = "NULL";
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
      v25,
      v24,
      v22,
      v20,
      0LL);
  }
  if ( v12 )
  {
    v26 = -1LL;
    do
    {
      ++v26;
    }
    while ( v12[v26] );
    v27 = v26 + 1;
  }
  else
  {
    v27 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  if ( v10 )
  {
    do
    {
      ++v13;
    }
    while ( v10[v13] );
    v28 = v13 + 1;
  }
  else
  {
    v28 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  return WppAutoLogTrace(
           AutoLogContext,
           a2,
           a3,
           MessageGuid,
           MessageNumber,
           &a6,
           8LL,
           &a7,
           4LL,
           &a8,
           8LL,
           v10,
           v28,
           v12,
           v27,
           0LL);
}
