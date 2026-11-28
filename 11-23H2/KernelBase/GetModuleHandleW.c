/*
 * XREFs of GetModuleHandleW @ 0x180011BC0
 * Callers:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x180011B28 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     GetModuleHandleA @ 0x180011B60 (GetModuleHandleA.c)
 *     ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z @ 0x1800128E0 (-MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z.c)
 *     RtlAreLongPathsEnabled @ 0x1800270DC (RtlAreLongPathsEnabled.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180028AA0 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x18007C540 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     wil_details_GetNtDllModuleHandle @ 0x180125558 (wil_details_GetNtDllModuleHandle.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x180132B00 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 *     TelpReadEnterpriseGovSetting @ 0x180167ADC (TelpReadEnterpriseGovSetting.c)
 *     TelpReadLocalSetting @ 0x180167D10 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x180167EC8 (TelpReadUsersPolicySetting.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  HMODULE v1; // rbx
  NTSTATUS v2; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v2 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  if ( v2 >= 0 )
    return (HMODULE)DllHandle;
  BaseSetLastNTError((unsigned int)v2);
  return v1;
}
