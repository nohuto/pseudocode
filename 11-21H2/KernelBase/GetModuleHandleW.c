/*
 * XREFs of GetModuleHandleW @ 0x18008B840
 * Callers:
 *     RtlAreLongPathsEnabled @ 0x18003F8E0 (RtlAreLongPathsEnabled.c)
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180041210 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     GetModuleHandleA @ 0x18008B7E0 (GetModuleHandleA.c)
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x18008C604 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     BasepGetNtdllRtlUserFiberStartAddress @ 0x1800922B0 (BasepGetNtdllRtlUserFiberStartAddress.c)
 *     wil_details_GetNtDllModuleHandle @ 0x1800F79F4 (wil_details_GetNtDllModuleHandle.c)
 *     ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z @ 0x180101760 (-WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z.c)
 *     TelpReadEnterpriseGovSetting @ 0x18013959C (TelpReadEnterpriseGovSetting.c)
 *     TelpReadLocalSetting @ 0x1801397D0 (TelpReadLocalSetting.c)
 *     TelpReadUsersPolicySetting @ 0x18013997C (TelpReadUsersPolicySetting.c)
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 */

HMODULE __stdcall GetModuleHandleW(LPCWSTR lpModuleName)
{
  HMODULE v1; // rbx
  int v2; // eax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF
  PVOID DllHandle; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0LL;
  if ( !lpModuleName )
    return (HMODULE)NtCurrentPeb()->ImageBaseAddress;
  RtlInitUnicodeString(&DestinationString, lpModuleName);
  v2 = LdrGetDllHandle(0LL, 0LL, &DestinationString, &DllHandle);
  if ( v2 >= 0 )
    return (HMODULE)DllHandle;
  BaseSetLastNTError(v2);
  return v1;
}
