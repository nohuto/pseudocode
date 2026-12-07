/*
 * XREFs of ??1?$CInterfaceList@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@QEAA@XZ
 * Callers:
 *     _CMonitorManager::CMonitorManager_::_1_::dtor$3
 *     _CMonitorManager::Initialize_::_1_::dtor$1
 * Callees:
 *     ?RemoveAll@?$CAtlList@V?$CComQIPtr@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@ATL@@V?$CComQIPtrElementTraits@VCaptureMonitor@CMonitorManager@@$1?IID_IUnknown@@3U_GUID@@B@2@@ATL@@QEAAXXZ
 */

// attributes: thunk
void __fastcall ATL::CInterfaceList<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>::~CInterfaceList<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>(
        __int64 *a1)
{
  ATL::CAtlList<ATL::CComQIPtr<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>,ATL::CComQIPtrElementTraits<CMonitorManager::CaptureMonitor,&_GUID const IID_IUnknown>>::RemoveAll(a1);
}
