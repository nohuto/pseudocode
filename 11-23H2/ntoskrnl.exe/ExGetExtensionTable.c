/*
 * XREFs of ExGetExtensionTable
 * Callers:
 *     BCryptCloseAlgorithmProvider
 *     BCryptCreateHash
 *     BCryptDecrypt
 *     BCryptDestroyHash
 *     BCryptDestroyKey
 *     BCryptEncrypt
 *     BCryptFinishHash
 *     BCryptGenerateSymmetricKey
 *     BCryptGenRandom
 *     BCryptGetProperty
 *     BCryptHashData
 *     BCryptImportKeyPair
 *     BCryptOpenAlgorithmProvider
 *     BCryptSetProperty
 *     EtwpConstructIptData
 *     ExpApplyPriorityBoost
 *     ExpBoostIoAfterAcquire
 *     ExpCreateCrossVmEvent
 *     ExpCreateCrossVmMutant
 *     ExpCrossVmIntHostCallback
 *     ExpCrossVmWnfPush
 *     ExpGetExtensionHostForCrossVmObject
 *     ExpWnfPopulateStateData
 *     IoCaptureLiveDump
 *     IopIoRateStartRateControl
 *     IoStopIoRateControl
 *     KiAbProcessThreadLocks
 *     KiDispatchInterrupt
 *     KiSwapThread
 *     LsaCallAuthenticationPackage
 *     LsaDeregisterLogonProcess
 *     LsaFreeReturnBuffer
 *     LsaLogonUser
 *     LsaLookupAuthenticationPackage
 *     LsaRegisterLogonProcess
 *     NtQueryInformationProcess
 *     NtSetInformationProcess
 *     PcwAddInstance
 *     PcwCloseInstance
 *     PcwCreateInstance
 *     PcwRegister
 *     PcwUnregister
 *     PspCallProcessNotifyRoutines
 *     PspChangeProcessExecutionState
 *     PspNetRateControlDispatch
 *     PsQueryActivityModerationUserSettings
 *     PsSetExeModerationState
 *     PsSetProcessFaultInformation
 *     VmpCleanProcessAddressSpace
 *     VmpPrefetchVirtualAddresses
 * Callees:
 *     ExAcquireRundownProtection_0
 */

unsigned __int64 __fastcall ExGetExtensionTable(_EX_RUNDOWN_REF *a1)
{
  if ( a1 && ExAcquireRundownProtection_0(a1 + 8) )
  {
    return a1[10].Count;
  }
  else
  {
    return 0LL;
  }
}
