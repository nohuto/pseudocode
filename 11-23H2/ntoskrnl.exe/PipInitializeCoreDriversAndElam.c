/*
 * XREFs of PipInitializeCoreDriversAndElam
 * Callers:
 *     IopInitializeBootDrivers
 * Callees:
 *     KeCheckedKernelInitialize
 *     KeInitAmd64SpecificState
 *     memset
 *     PipInitializeCoreDriversByGroup
 *     PipInitializeDriverDependentDLLs
 *     PipInitializeEarlyLaunchDrivers
 *     PnpNotifyEarlyLaunchStatusUpdate
 *     VslConnectSwInterrupt
 *     VslRegisterBootDrivers
 */

void __fastcall PipInitializeCoreDriversAndElam(__int64 a1)
{
  __int64 v2; // rdx

  PipInitializeDriverDependentDLLs(0, a1);
  PipInitializeCoreDriversByGroup(0, a1);
  PspPicoRegistrationDisabled = 1;
  qword_140C02590 = (__int64)off_140C020E8;
  qword_140C02598 = 8LL;
  KeInitAmd64SpecificState();
  if ( KeHotpatchTestMode )
  {
    KeCheckedKernelInitialize();
  }
  PspPicoProviderRanges = 0LL;
  memset(&PsKernelRangeList, 0, 0x130uLL);
  *(_OWORD *)&PspKernelRanges = 0LL;
  VslRegisterBootDrivers();
  VslConnectSwInterrupt(0LL, 0LL);
  PipInitializeEarlyLaunchDrivers(a1, v2);
  PnpBootDriverCallbackRegistrationClosed = 1;
  PnpNotifyEarlyLaunchStatusUpdate(0);
  PipInitializeDriverDependentDLLs(1, a1);
  PipInitializeCoreDriversByGroup(1, a1);
  PipInitializeCoreDriversByGroup(2, a1);
  PnpCoreDriverGroupLoadPhase = 3;
}
