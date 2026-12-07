/*
 * XREFs of WPP_RECORDER_SF_qss
 * Callers:
 *     ACPIBuildProcessDevicePhaseEjd
 *     ACPIBuildProcessRunMethodPhaseCheckSta
 *     ACPIBuildProcessRunMethodPhaseRunMethod
 *     ACPIBusAndFilterIrpQueryRemovalRelations
 *     ACPICMButtonStartWorker
 *     ACPIDeviceInternalSynchronizeRequest
 *     ACPIDevicePowerDetermineSupportedDeviceStates
 *     ACPIFanFSTCallback
 *     ACPIFilterFastIoDetachCallback
 *     ACPIInitStartDevice
 *     ACPIInternalEvaluateOST
 *     ACPIQueryGedDeviceInterface
 *     OSNotifyDeviceWake
 *     PcisuppReleasePciInterfaces
 * Callees:
 *     _guard_dispatch_icall_nop
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qss(
        PVOID AutoLogContext,
        UCHAR a2,
        ULONG a3,
        unsigned __int16 a4,
        LPGUID MessageGuid,
        char a6,
        const char *a7,
        const char *a8)
{
  const char *v8; // rsi
  const char *v10; // rdi
  __int64 v11; // rbx
  unsigned __int64 v13; // r14
  unsigned int MessageNumber; // r12d
  ULONG v16; // eax
  unsigned __int8 v17; // cf
  __int64 v18; // r8
  __int64 v19; // r8
  const char *v20; // r9
  __int64 v21; // rdx
  __int64 v22; // rdx
  const char *v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rbx

  v8 = a7;
  v10 = a8;
  v11 = -1LL;
  v13 = (unsigned __int64)a3 >> 16;
  MessageNumber = a4;
  v16 = WPP_GLOBAL_Control[v13].Flags[((a3 - 1) >> 5) & 0x7FF];
  v17 = _bittest((const int *)&v16, (a3 - 1) & 0x1F);
  v18 = 5LL;
  if ( v17 && WPP_GLOBAL_Control[v13].Level >= a2 )
  {
    if ( a8 )
    {
      v19 = -1LL;
      do
      {
        ++v19;
      }
      while ( a8[v19] );
      v18 = v19 + 1;
    }
    v20 = a8;
    if ( !a8 )
    {
      v20 = "NULL";
    }
    if ( a7 )
    {
      v21 = -1LL;
      do
      {
        ++v21;
      }
      while ( a7[v21] );
      v22 = v21 + 1;
    }
    else
    {
      v22 = 5LL;
    }
    v23 = a7;
    if ( !a7 )
    {
      v23 = "NULL";
    }
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, char *, __int64, const char *, __int64, const char *, __int64, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v13].Logger,
      43LL,
      MessageGuid,
      MessageNumber,
      &a6,
      8LL,
      v23,
      v22,
      v20,
      v18,
      0LL);
  }
  if ( v10 )
  {
    v24 = -1LL;
    do
    {
      ++v24;
    }
    while ( v10[v24] );
    v25 = v24 + 1;
  }
  else
  {
    v25 = 5LL;
  }
  if ( !v10 )
  {
    v10 = "NULL";
  }
  if ( v8 )
  {
    do
    {
      ++v11;
    }
    while ( v8[v11] );
    v26 = v11 + 1;
  }
  else
  {
    v26 = 5LL;
  }
  if ( !v8 )
  {
    v8 = "NULL";
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, MessageNumber, &a6, 8LL, v8, v26, v10, v25, 0LL);
}
