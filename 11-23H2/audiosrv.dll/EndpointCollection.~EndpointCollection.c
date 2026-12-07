/*
 * XREFs of ??1EndpointCollection@@MEAA@XZ
 * Callers:
 *     ??_EEndpointCollection@@MEAAPEAXI@Z
 * Callees:
 *     ?RemoveAll@?$CAtlList@V?$CComQIPtr@UIEndpointDevice@@$1?_GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61@@3U__s_GUID@@B@ATL@@V?$CComQIPtrElementTraits@UIEndpointDevice@@$1?_GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61@@3U__s_GUID@@B@2@@ATL@@QEAAXXZ
 */

void __fastcall EndpointCollection::~EndpointCollection(EndpointCollection *this)
{
  *(_QWORD *)this = &EndpointCollection::`vftable'{for `IEndpointCollection'};
  *((_QWORD *)this + 1) = &EndpointCollection::`vftable'{for `CUnknown'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 72));
  ATL::CAtlList<ATL::CComQIPtr<IEndpointDevice,&__s_GUID const _GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61>,ATL::CComQIPtrElementTraits<IEndpointDevice,&__s_GUID const _GUID_04dcfacc_3f8f_4642_82f7_326ba5600a61>>::RemoveAll((__int64)this + 24);
  *((_QWORD *)this + 1) = &CUnknown::`vftable';
}
