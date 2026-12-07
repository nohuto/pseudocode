/*
 * XREFs of ??1CStreamInstance@@QEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCStreamInstance@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCStreamInstance@@@ATL@@UEAA@XZ
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3397061945@@@details@wil@@QEAA_NXZ
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?RemoveHandle@?$RandomHandleTable@_KU?$UnsortedVectorHandleContainer@_K@wil@@URandomExGenerator@2@@wil@@QEAA_K_K@Z
 */

void __fastcall CStreamInstance::~CStreamInstance(CStreamInstance *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3397061945>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3397061945>::GetImpl'::`2'::impl) )
  {
    v3 = *((_QWORD *)this + 11);
    if ( v3 )
    {
      wil::RandomHandleTable<unsigned __int64,wil::UnsortedVectorHandleContainer<unsigned __int64>,wil::RandomExGenerator>::RemoveHandle(
        v2,
        v3);
    }
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 224));
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)this + 17);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 16);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 15);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 13);
  ATL::CAutoPtr<CPipeInstance>::Free((CPipeInstance **)this + 10);
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CStreamInstance *)((char *)this + 32));
}
