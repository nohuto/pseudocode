/*
 * XREFs of ??$MakeAndInitialize@VCDevicesFlowExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@012@AEAPEAUIServiceProvider@@AEAY0DB@$$CBG@Z @ 0x18020F620
 * Callers:
 *     DeviceDiscoveryExperienceManager_CreateInstance @ 0x180211080 (DeviceDiscoveryExperienceManager_CreateInstance.c)
 *     DisplayTopologyExperienceManager_CreateInstance @ 0x180211110 (DisplayTopologyExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
        __int64 *a1,
        struct IServiceProvider **a2,
        const unsigned __int16 *a3)
{
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CDevicesFlowExperienceManager,IInspectable,IServiceProvider * &,unsigned short const (&)[49]>(
           a1,
           a2,
           a3);
}
