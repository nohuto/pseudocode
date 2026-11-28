/*
 * XREFs of CoCreateInstance_0 @ 0x18000DA2F
 * Callers:
 *     ?fallback_RoGetAgileReference@impl@winrt@@YAHIAEBUguid@2@PEAXPEAPEAX@Z @ 0x180156BA0 (-fallback_RoGetAgileReference@impl@winrt@@YAHIAEBUguid@2@PEAXPEAPEAX@Z.c)
 *     CoCreateCOMTaskServerObject @ 0x18020B0A8 (CoCreateCOMTaskServerObject.c)
 *     ConnectToTaskScheduler @ 0x18020B3B4 (ConnectToTaskScheduler.c)
 *     ?_CleanupCB@CRegistryChangeListener@@AEAAXXZ @ 0x18020B860 (-_CleanupCB@CRegistryChangeListener@@AEAAXXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x18020B914 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 *     ?s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z @ 0x18020BC40 (-s_RegistryChangeCB@CRegistryChangeListener@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WAIT@@J@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x18020C3A8 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 *     ?SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z @ 0x18020CE70 (-SetLastVisitedFolder@@YAJPEBG0PEAUIShellItem@@@Z.c)
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z @ 0x18023CA4C (-GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z.c)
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
