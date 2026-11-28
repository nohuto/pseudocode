/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180021FDC
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x18000DDB0 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x1800105F0 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180022F60 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x180023A60 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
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
