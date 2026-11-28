/*
 * XREFs of GetProcAddress @ 0x180011E40
 * Callers:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z @ 0x18000F6BC (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18000F6BC.c)
 *     ?Load@BcryptLibrary@Common@@SAJXZ @ 0x18000FD8C (-Load@BcryptLibrary@Common@@SAJXZ.c)
 *     ?RtlDisownModuleHeapAllocation@details@wil@@YAJPEAX0@Z @ 0x180011AB0 (-RtlDisownModuleHeapAllocation@details@wil@@YAJPEAX0@Z.c)
 *     CreateSortVersionDllTableEntry @ 0x180011C2C (CreateSortVersionDllTableEntry.c)
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z @ 0x1800128E0 (-MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     RtlAreLongPathsEnabled @ 0x1800270DC (RtlAreLongPathsEnabled.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180028AA0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     ?GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z @ 0x18002B300 (-GetIsStateSeparationEnabled@StateSeparation@Common@@SAJPEA_N@Z.c)
 *     wil_details_NtQueryWnfStateData @ 0x1800B6648 (wil_details_NtQueryWnfStateData.c)
 *     wil_details_NtUpdateWnfStateData @ 0x1800B66D4 (wil_details_NtUpdateWnfStateData.c)
 *     wil_details_RtlRegisterFeatureConfigurationChangeNotification @ 0x1800B6960 (wil_details_RtlRegisterFeatureConfigurationChangeNotification.c)
 *     wil_details_RtlUnregisterFeatureConfigurationChangeNotification @ 0x1800B69E0 (wil_details_RtlUnregisterFeatureConfigurationChangeNotification.c)
 *     wil_RtlStagingConfig_QueryFeatureState @ 0x1800F4314 (wil_RtlStagingConfig_QueryFeatureState.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x180125094 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 *     ?RtlDllShutdownInProgress@details@wil@@YAEXZ @ 0x1801326F0 (-RtlDllShutdownInProgress@details@wil@@YAEXZ.c)
 *     ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z @ 0x180132750 (-RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x180132B00 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 *     LoadCodePageAsDLL @ 0x18013E378 (LoadCodePageAsDLL.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180011F48 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

FARPROC __stdcall GetProcAddress(HMODULE hModule, LPCSTR lpProcName)
{
  PVOID v3; // rbx
  PVOID ImageBaseAddress; // rcx
  NTSTATUS ProcedureAddressForCaller; // eax
  __int64 v6; // rdi
  __int64 v7; // rcx
  FARPROC result; // rax
  void *v9; // rax
  _STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  PVOID *Callback; // [rsp+68h] [rbp+0h]
  PVOID ProcedureAddress; // [rsp+78h] [rbp+10h] BYREF

  v3 = hModule;
  if ( (unsigned __int64)lpProcName <= 0xFFFF )
  {
    v9 = (void *)BasepMapModuleHandle(hModule, 0LL);
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                  v9,
                                  0LL,
                                  (ULONG)lpProcName,
                                  &ProcedureAddress,
                                  0,
                                  Callback);
    v6 = (unsigned __int8)v3 & 3;
  }
  else
  {
    RtlInitString(&DestinationString, lpProcName);
    if ( v3 )
    {
      if ( ((unsigned __int8)v3 & 3) != 0 )
        ImageBaseAddress = 0LL;
      else
        ImageBaseAddress = v3;
    }
    else
    {
      ImageBaseAddress = NtCurrentPeb()->ImageBaseAddress;
    }
    ProcedureAddressForCaller = LdrGetProcedureAddressForCaller(
                                  ImageBaseAddress,
                                  &DestinationString,
                                  0,
                                  &ProcedureAddress,
                                  0,
                                  Callback);
    v6 = (unsigned __int8)v3 & 3;
  }
  v7 = (unsigned int)ProcedureAddressForCaller;
  if ( ProcedureAddressForCaller < 0 )
    goto LABEL_12;
  if ( v3 )
  {
    if ( v6 )
      v3 = 0LL;
  }
  else
  {
    v3 = NtCurrentPeb()->ImageBaseAddress;
  }
  result = (FARPROC)ProcedureAddress;
  if ( ProcedureAddress == v3 )
  {
    v7 = (unsigned int)((unsigned __int64)lpProcName > 0xFFFF) - 1073741512;
LABEL_12:
    BaseSetLastNTError(v7);
    return 0LL;
  }
  return result;
}
