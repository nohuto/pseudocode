/*
 * XREFs of WPP_RECORDER_SF_qsLqss
 * Callers:
 *     ACPIBusAndFilterIrpEject
 *     ACPIBusAndFilterIrpQueryCapabilities
 *     ACPIBusAndFilterIrpQueryPnpDeviceState
 *     ACPIBusAndFilterIrpSetLock
 *     ACPIBusIrpCancelRemoveOrStopDevice
 *     ACPIBusIrpDeviceEnumerated
 *     ACPIBusIrpDeviceUsageNotification
 *     ACPIBusIrpQueryDeviceRelations
 *     ACPIBusIrpQueryRemoveOrStopDevice
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 *     ACPIBusIrpRemoveDevice
 *     ACPIBusIrpStartDeviceCompletion
 *     ACPIBusIrpStartDeviceWorker
 *     ACPIBusIrpStopDevice
 *     ACPIBusIrpSurpriseRemoval
 *     ACPIBusIrpUnhandled
 *     ACPICMButtonStartCompletion
 *     ACPICMButtonStartWorker
 *     ACPIDockIrpQueryCapabilities
 *     ACPIDockIrpQueryDeviceRelations
 *     ACPIDockIrpQueryInterface
 *     ACPIDockIrpQueryPnpDeviceState
 *     ACPIDockIrpRemoveDevice
 *     ACPIEcStartDeviceCompletion
 *     ACPIEcStartDeviceWorker
 *     ACPIFanStartDevice
 *     ACPIFilterIrpDeviceEnumeratedCompletion
 *     ACPIFilterIrpDeviceUsageNotification
 *     ACPIFilterIrpDeviceUsageNotificationCompletion
 *     ACPIFilterIrpFilterResourceRequirements
 *     ACPIFilterIrpQueryDeviceRelations
 *     ACPIFilterIrpQueryIdCompletion
 *     ACPIFilterIrpRemoveDevice
 *     ACPIFilterIrpStartDevice
 *     ACPIFilterIrpStartDeviceWorker
 *     ACPIFilterIrpStopDevice
 *     ACPIFilterIrpStopDeviceCompletion
 *     ACPIInternalDeviceQueryDeviceRelations
 *     ACPIProcessorContainerStartDeviceCompletion
 *     ACPIProcessorContainerStartDeviceWorker
 *     ACPIRootIrpCancelRemoveOrStopDevice
 *     ACPIRootIrpCompleteRoutine
 *     ACPIRootIrpQueryBusRelations
 *     ACPIRootIrpQueryCapabilities
 *     ACPIRootIrpQueryDeviceRelations
 *     ACPIRootIrpQueryInterface
 *     ACPIRootIrpQueryRemoveOrStopDevice
 *     ACPIRootIrpRemoveDevice
 *     ACPIRootIrpStartDevice
 *     ACPIRootIrpStopDevice
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qsLqss(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        USHORT a4,
        LPGUID MessageGuid,
        char a6,
        __int64 a7,
        char a8,
        char a9,
        const char *a10,
        const char *a11)
{
  PVOID v11; // r14
  const char *v12; // rbp
  USHORT MessageNumber; // r11
  const char *v14; // rsi
  __int64 v15; // rbx
  const char *v16; // rdi
  unsigned __int64 v18; // r9
  ULONG v20; // eax
  unsigned __int8 v21; // cf
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  unsigned __int64 v29; // r14
  __int64 v30; // r9
  __int64 v31; // r9
  const char *v32; // r11
  __int64 v33; // r8
  const char *v34; // r10
  __int64 v35; // rdx
  __int64 v36; // rdx
  const char *v37; // rcx

  v11 = AutoLogContext;
  v12 = (const char *)a7;
  MessageNumber = a4;
  v14 = a10;
  v15 = -1LL;
  v16 = a11;
  v18 = (unsigned __int64)a3 >> 16;
  a7 = 8LL;
  v20 = WPP_GLOBAL_Control[v18].Flags[((a3 - 1) >> 5) & 0x7FF];
  v21 = _bittest((const int *)&v20, (a3 - 1) & 0x1F);
  v22 = 5LL;
  if ( v21 )
  {
    v29 = v18;
    if ( WPP_GLOBAL_Control[v18].Level >= a2 )
    {
      if ( a11 )
      {
        v30 = -1LL;
        do
        {
          ++v30;
        }
        while ( a11[v30] );
        v31 = v30 + 1;
      }
      else
      {
        v31 = 5LL;
      }
      v32 = a11;
      if ( !a11 )
      {
        v32 = "NULL";
      }
      if ( a10 )
      {
        v33 = -1LL;
        do
        {
          ++v33;
        }
        while ( a10[v33] );
        v22 = v33 + 1;
      }
      v34 = a10;
      if ( !a10 )
      {
        v34 = "NULL";
      }
      if ( v12 )
      {
        v35 = -1LL;
        do
        {
          ++v35;
        }
        while ( v12[v35] );
        v36 = v35 + 1;
      }
      else
      {
        v36 = 5LL;
      }
      v37 = v12;
      if ( !v12 )
      {
        v37 = "NULL";
      }
      ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, char *, __int64, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
        WPP_GLOBAL_Control[v29].Logger,
        43LL,
        MessageGuid,
        a4,
        &a6,
        a7,
        v37,
        v36,
        &a8,
        4LL,
        &a9,
        a7,
        v34,
        v22,
        v32,
        v31,
        0LL);
      MessageNumber = a4;
    }
    v11 = AutoLogContext;
  }
  if ( v16 )
  {
    v23 = -1LL;
    do
    {
      ++v23;
    }
    while ( v16[v23] );
    v24 = v23 + 1;
  }
  else
  {
    v24 = 5LL;
  }
  if ( !v16 )
  {
    v16 = "NULL";
  }
  if ( v14 )
  {
    v25 = -1LL;
    do
    {
      ++v25;
    }
    while ( v14[v25] );
    v26 = v25 + 1;
  }
  else
  {
    v26 = 5LL;
  }
  if ( !v14 )
  {
    v14 = "NULL";
  }
  if ( v12 )
  {
    do
    {
      ++v15;
    }
    while ( v12[v15] );
    v27 = v15 + 1;
  }
  else
  {
    v27 = 5LL;
  }
  if ( !v12 )
  {
    v12 = "NULL";
  }
  return WppAutoLogTrace(
           v11,
           a2,
           a3,
           MessageGuid,
           MessageNumber,
           &a6,
           a7,
           v12,
           v27,
           &a8,
           4LL,
           &a9,
           a7,
           v14,
           v26,
           v16,
           v24,
           0LL);
}
