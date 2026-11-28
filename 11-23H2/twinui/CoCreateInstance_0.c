/*
 * XREFs of CoCreateInstance_0 @ 0x18009AFFB
 * Callers:
 *     ?Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z @ 0x1800256A0 (-Register@CImmersiveMonitorManager@@EEAAJPEAUIImmersiveMonitorNotification@@PEAK@Z.c)
 *     ?Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z @ 0x180026300 (-Register@CGITRegistrationList@@QEAAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1800737D4 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007A2E0 (-GetIdentityProviderForConnectedUser@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x180091190 (-s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x1803F3190 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAU.c)
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAU_GUID@@PEAPEAUIWICBitmapFrameDecode@@@Z @ 0x1803F3308 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitma.c)
 *     ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z @ 0x1803F3A98 (-MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTI.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1803F4CE8 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F63CC (-GetLastVisitedFolder@@YAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x1803F6578 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x1803F6810 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     CallerIdentity::ApiPolicyChecker::_ForEachApplicationViewByAppID__lambda_aed1de138aa46e36192d6ffea72541fd___ @ 0x1804105A0 (CallerIdentity--ApiPolicyChecker--_ForEachApplicationViewByAppID__lambda_aed1de138aa46e36192d6ff.c)
 *     ?FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z @ 0x180411988 (-FindAllApplicationsByAppID@CallerIdentity@@YAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180411A1C (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z @ 0x1804120FC (-GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z.c)
 *     ?GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z @ 0x1804129B4 (-GetCoreWindowHandleForCurrentThread@CallerIdentity@@YAJPEAPEAUHWND__@@@Z.c)
 *     ?ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x180413CF0 (-ValidateBadgeImage@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z.c)
 *     ?_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapability@@@Z @ 0x180414BBC (-_GetBackgroundTaskCapability@CLockScreenApplicationManagerBase@@IEAAJPEAPEAUIBackgroundTaskCapa.c)
 *     ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x180414FC8 (-_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x180416AF0 (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
 *     ?IsNCBAvailableForApp@@YA_NPEBG0@Z @ 0x180417E68 (-IsNCBAvailableForApp@@YA_NPEBG0@Z.c)
 *     CoCreateCOMTaskServerObject @ 0x18043D300 (CoCreateCOMTaskServerObject.c)
 *     ConnectToTaskScheduler @ 0x18043D524 (ConnectToTaskScheduler.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CoCreateInstance_0(
        const IID *const rclsid,
        LPUNKNOWN pUnkOuter,
        DWORD dwClsContext,
        const IID *const riid,
        LPVOID *ppv)
{
  return CoCreateInstance(rclsid, pUnkOuter, dwClsContext, riid, ppv);
}
