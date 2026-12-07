/*
 * XREFs of ?_HandleActivationForMonitor@CSyncIAMEventHandler@@AEAAXPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z
 * Callers:
 *     ?HandleActivation@CSyncIAMEventHandler@@UEAAJPEAUIObjectArray@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@KW4MODE_CHANGE_REASON@@W4ACTIVATION_CALLOUT_FLAGS@@@Z
 * Callees:
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z
 *     ?_ScheduleActiveZbidChangedNotification@CSyncIAMEventHandler@@AEAAXW4ZBID@@PEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

void __fastcall CSyncIAMEventHandler::_HandleActivationForMonitor(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        char a7)
{
  __int64 *v9; // rdi

  if ( a6 != 7 )
  {
    v9 = (__int64 *)(a1 + 120);
    if ( *(_DWORD *)(a1 + 112) != a5 || (a2 || *v9) && !(unsigned int)SHIsSameObject((struct IUnknown *)*v9, a2) )
    {
      if ( (a7 & 1) != 0 )
      {
        CSyncIAMEventHandler::_ScheduleActiveZbidChangedNotification(a1, a5, (__int64)a2, a6);
        Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(v9, (__int64)a2);
      }
      else
      {
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(v9);
      }
      *(_DWORD *)(a1 + 112) = a5;
    }
  }
}
