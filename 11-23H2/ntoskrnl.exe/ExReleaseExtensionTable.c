/*
 * XREFs of ExReleaseExtensionTable
 * Callers:
 *     BCryptCreateHash
 *     BCryptDestroyHash
 *     BCryptFinishHash
 *     BCryptGenerateSymmetricKey
 *     BCryptGetProperty
 *     BCryptHashData
 *     BCryptImportKeyPair
 *     BCryptOpenAlgorithmProvider
 *     BCryptSetProperty
 *     EtwpFreeLoggerContext
 *     ExpAcquireCrossVmMutant
 *     ExpCreateCrossVmEvent
 *     ExpCreateCrossVmMutant
 *     ExpCrossVmIntHostCallback
 *     ExpCrossVmWnfPush
 *     ExpObCloseCrossVmEvent
 *     ExpObCloseCrossVmMutant
 *     ExpObDeleteCrossVmEvent
 *     ExpObDeleteCrossVmMutant
 *     ExpPulseCrossVmEvent
 *     ExpQueryCrossVmEvent
 *     ExpReleaseCrossVmMutant
 *     ExpResetCrossVmEvent
 *     ExpSetCrossVmEvent
 *     ExpWnfPopulateStateData
 *     IoCaptureLiveDump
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
 *     PsSetProcessFaultInformation
 *     VmpCleanProcessAddressSpace
 * Callees:
 *     ExReleaseRundownProtection_0
 */

void __fastcall ExReleaseExtensionTable(_EX_RUNDOWN_REF *a1)
{
  ExReleaseRundownProtection_0(a1 + 8);
}
