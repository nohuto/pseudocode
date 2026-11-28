/*
 * XREFs of ?UpdateTarget@ShellTargetingTracker@@AEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x180016AD4
 * Callers:
 *     ?RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT_FLAGS@@PEAUIShellTargetingContractNotification@@PEAK@Z @ 0x1800167C0 (-RegisterContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@W4SHELL_TARGET_CONTRACT.c)
 *     ?UnregisterContract@ShellTargetingTracker@@UEAAJK@Z @ 0x180016960 (-UnregisterContract@ShellTargetingTracker@@UEAAJK@Z.c)
 *     ?OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x18005A830 (-OnApplicationViewChanged@ShellTargetingTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180016B38 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ @ 0x18005A3B0 (-QueueTargetChangeNotifications@ShellTargetingTracker@@AEAAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 */

void __fastcall ShellTargetingTracker::UpdateTarget(struct IUnknown **a1, int a2, struct IUnknown *a3)
{
  struct IUnknown **v3; // rsi

  v3 = a1 + 37;
  if ( a2 != *((_DWORD *)a1 + 76) || !(unsigned int)SHIsSameObject(*v3, a3) )
  {
    *((_DWORD *)a1 + 76) = a2;
    Microsoft::WRL::ComPtr<IApplicationView>::operator=(v3, a3);
    ShellTargetingTracker::QueueTargetChangeNotifications((ShellTargetingTracker *)a1);
  }
}
