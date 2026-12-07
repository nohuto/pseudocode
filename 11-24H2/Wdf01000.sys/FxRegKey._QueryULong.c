/*
 * XREFs of ?_QueryULong@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAK@Z
 * Callers:
 *     ?CheckWakeFromShutdownOptIn@FxPkgPnp@@AEAAXXZ
 *     ?FxIFRGetSettings@@YAXPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@PEAKPEAE3@Z
 *     ?IsCorrectVersionRegistered@_FX_DRIVER_GLOBALS@@QEAAEPEBU_UNICODE_STRING@@@Z
 *     ?PnpIncrementRestartCountLogic@FxPkgPnp@@AEAAEPEAXE@Z
 *     ?PowerPolicySetS0IdleSettings@FxPkgPnp@@QEAAJPEAU_WDF_DEVICE_POWER_POLICY_IDLE_SETTINGS@@@Z
 *     ?ReadRegistrySxWake@FxPkgPnp@@AEAAXPEBU_UNICODE_STRING@@PEAE@Z
 *     ?ReadRegistryWdfSetting@FxPkgPnp@@AEAAXPEBU_UNICODE_STRING@@PEAE@Z
 *     ?SleepStudyEvaluateParticipation@FxPkgPnp@@QEAAXXZ
 *     FxLibraryGlobalsQueryRegistrySettings
 *     FxOverrideDefaultVerifierSettings
 *     FxRegistrySettingsInitialize
 *     FxVerifierQueryStateSeparationDetection
 *     FxVerifierQueryTrackPower
 *     GetEnhancedVerifierOptions
 *     imp_WdfRegistryQueryULong
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall FxRegKey::_QueryULong(void *Key, _UNICODE_STRING *ValueName, unsigned int *Value)
{
  NTSTATUS result; // eax
  unsigned int length; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int8 buffer[16]; // [rsp+38h] [rbp-20h] BYREF

  length = 16;
  result = ZwQueryValueKey(Key, ValueName, KeyValuePartialInformation, buffer, 0x10u, &length);
  if ( (int)(result + 0x80000000) < 0 || result == STATUS_BUFFER_OVERFLOW )
  {
    if ( *(_DWORD *)&buffer[4] == 4 )
    {
      if ( result >= 0 )
      {
        *Value = *(_DWORD *)&buffer[12];
      }
    }
    else
    {
      return STATUS_OBJECT_TYPE_MISMATCH;
    }
  }
  return result;
}
