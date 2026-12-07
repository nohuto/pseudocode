/*
 * XREFs of ExRundownCompleted
 * Callers:
 *     BgkNotifyDisplayOwnershipChange
 *     BgkpDisableConsole
 *     EtwpCoverageSamplerStop
 *     EtwpInitializeCoverageSampler
 *     HalpIommuCreateDevice
 *     IommuDeleteAtsDevice
 *     IommuDevicePowerChange
 *     IommupMapDeviceInternal
 *     IommupUnmapDeviceInternal
 *     PfFileInfoNotify
 *     PfInitializeSuperfetch
 *     PspIoRateEntryInitialize
 *     PspRundownSingleProcess
 *     PsUnregisterSyscallProvider
 *     SmcStoreDelete
 * Callees:
 *     <none>
 */

void __stdcall ExRundownCompleted(PEX_RUNDOWN_REF RunRef)
{
  _InterlockedExchange64((volatile __int64 *)RunRef, 1LL);
}
