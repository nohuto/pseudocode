/*
 * XREFs of ??1CDeviceGraphObjectCacheManager@@UEAA@XZ
 * Callers:
 *     ??_GCDeviceGraphObjectCacheManager@@UEAAPEAXI@Z
 * Callees:
 *     ?RemoveAll@?$CAtlMap@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@V?$CElementTraits@V?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@@2@V?$CElementTraits@V?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@2@@ATL@@QEAAXXZ
 */

void __fastcall CDeviceGraphObjectCacheManager::~CDeviceGraphObjectCacheManager(CDeviceGraphObjectCacheManager *this)
{
  ATL::CAtlMap<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>,Microsoft::WRL::ComPtr<IWeakReference>,ATL::CElementTraits<ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>>,ATL::CElementTraits<Microsoft::WRL::ComPtr<IWeakReference>>>::RemoveAll((__int64)this + 24);
  *((_DWORD *)this + 5) = -1073741823;
}
