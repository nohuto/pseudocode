/*
 * XREFs of DestroyExclusiveUserCritDeferredUnlockList
 * Callers:
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ChangeAcquireResourceType
 *     LeaveCrit
 *     NtUserGetHDevName
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInitializePointerDeviceInjectionEx
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
 *     UserSessionSwitchEnterCrit
 *     UserSessionSwitchLeaveCrit
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void DestroyExclusiveUserCritDeferredUnlockList()
{
  unsigned int v0; // ebx
  __int64 *v1; // rdi
  __int64 v2; // rax

  v0 = 0;
  if ( gbInDestroyExclusiveUserCritDeferredUnlockList )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4262);
  }
  gbInDestroyExclusiveUserCritDeferredUnlockList = 1;
  if ( gphePrimaryDestroyTarget )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4265);
  }
  v1 = (__int64 *)gpExclusiveUserCritDeferredUnlockListHead;
  if ( gpExclusiveUserCritDeferredUnlockListHead )
  {
    do
    {
      gpExclusiveUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v1[2];
      v2 = *v1;
      v1[2] = 0LL;
      if ( !*(_DWORD *)(v2 + 8) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4278);
      }
      if ( *(_DWORD *)(*v1 + 8) > 1u )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 4289);
      }
      HMUnlockObject(*v1);
      v1 = (__int64 *)gpExclusiveUserCritDeferredUnlockListHead;
      ++v0;
    }
    while ( gpExclusiveUserCritDeferredUnlockListHead );
    if ( v0 > gcSecondaryDestroyTargets )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4305);
    }
  }
  if ( v0 != gcDeferredDestroyTargets )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4306);
  }
  gcSecondaryDestroyTargets = 0;
  gcDeferredDestroyTargets = 0;
  gbInDestroyExclusiveUserCritDeferredUnlockList = 0;
}
