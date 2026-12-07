/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 * Callers:
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

void __fastcall ShellTargetingTracker::UpdateTarget(__int64 a1, int a2, struct IUnknown *a3)
{
  struct IUnknown *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 != *(_DWORD *)(a1 + 304) || !(unsigned int)SHIsSameObject(*(struct IUnknown **)(a1 + 296), a3) )
  {
    *(_DWORD *)(a1 + 304) = a2;
    if ( *(struct IUnknown **)(a1 + 296) != a3 )
    {
      v6 = a3;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v6);
      v6 = *(struct IUnknown **)(a1 + 296);
      *(_QWORD *)(a1 + 296) = a3;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
    }
    ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)a1);
  }
}
