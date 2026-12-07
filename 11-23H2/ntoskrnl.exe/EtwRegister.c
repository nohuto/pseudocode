/*
 * XREFs of EtwRegister
 * Callers:
 *     BapdRegisterEtwProvider
 *     DbgkCaptureLiveDump
 *     DbgkpStartSystemErrorHandler
 *     DifEtwRegisterWrapper
 *     EtwpInitialize
 *     FsRtlpDedupChangeRegisterVolume
 *     FsRtlpHeatRegisterVolume
 *     HalpMiscInitializeTelemetry
 *     HvlpEtwRegister
 *     IoInitializeLiveDump
 *     IoInitSystemPreDrivers
 *     KiIntSteerConnect
 *     KseInitialize
 *     McGenEventRegister_EtwRegister
 *     PerfDiagInitialize
 *     PfSnBeginBootPhase
 *     PnpDiagInitialize
 *     PoInitSystem
 *     PopBatteryInitPhaseTwo
 *     PopDiagInitialize
 *     PopDiagSleepStudyInitialize
 *     PsDispatchIumService
 *     SmInitSystem
 *     SSHSupportEtwRegister
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     WdipSemEnableSemProvider
 *     WheapInitializeEventing
 * Callees:
 *     EtwpRegisterKMProvider
 *     PsGetCurrentServerSiloGlobals
 */

NTSTATUS __stdcall EtwRegister(
        LPCGUID ProviderId,
        PETWENABLECALLBACK EnableCallback,
        PVOID CallbackContext,
        PREGHANDLE RegHandle)
{
  __int64 v4; // rcx
  void (__fastcall *v5)(ULONG_PTR, __int64, __int64 *, __int64); // rdx
  __int64 v6; // r8
  __int128 **v7; // r9
  ULONGLONG v8; // r10
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 108);
  return EtwpRegisterKMProvider(v4, v8, 3, v5, v6, retaddr, v7);
}
