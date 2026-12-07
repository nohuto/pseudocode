/*
 * XREFs of ??1CDeviceGraphObjectCache@@MEAA@XZ
 * Callers:
 *     ??_GCDeviceGraphObjectCache@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$IVector@UEventRegistrationToken@@@Collections@Foundation@Windows@@U?$IIterable@UEventRegistrationToken@@@567@U?$CloakedIid@UIVersionedVector@Internal@Collections@Foundation@Windows@@@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?AtlThrowImpl@ATL@@YAXJ@Z
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 *     ?ReleaseConnection@CDeviceGraphObjectCache@@UEAAJ_K@Z
 *     ?RemoveAll@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAXXZ
 *     ?RemoveAll@?$CAtlList@PEAVCPipeInstance@@V?$CElementTraits@PEAVCPipeInstance@@@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall CDeviceGraphObjectCache::~CDeviceGraphObjectCache(CDeviceGraphObjectCache *this)
{
  CDeviceGraphObjectCache *v2; // rsi
  char *v3; // rdi
  struct IAudioProcessingObject ***Head; // rax

  *(_QWORD *)this = &CDeviceGraphObjectCache::`vftable'{for `IInspectable'};
  v2 = (CDeviceGraphObjectCache *)((char *)this + 8);
  *((_QWORD *)this + 1) = &CDeviceGraphObjectCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDeviceGraphObjectCache,IWeakReferenceSource,IDeviceGraphObjectCacheInternal>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &CDeviceGraphObjectCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDeviceGraphObjectCacheInternal>'};
  *((_BYTE *)this + 200) = 1;
  while ( *((_QWORD *)this + 15) )
  {
    Head = (struct IAudioProcessingObject ***)ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead((_QWORD *)this + 13);
    CDeviceGraphObjectCache::ReleaseAPO(v2, **Head);
  }
  v3 = (char *)this + 152;
  while ( *((_QWORD *)this + 21) )
  {
    if ( !*(_QWORD *)v3 )
    {
      ATL::AtlThrowImpl(-2147467259);
    }
    CDeviceGraphObjectCache::ReleaseConnection(v2, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v3 + 16LL) + 16LL));
  }
  ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::RemoveAll((__int64 *)this + 19);
  ATL::CAtlList<CPipeInstance *,ATL::CElementTraits<CPipeInstance *>>::RemoveAll((__int64)this + 104);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 12);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 6);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<EventRegistrationToken>,Windows::Foundation::Collections::IIterable<EventRegistrationToken>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Foundation::Collections::IVector<EventRegistrationToken>,Windows::Foundation::Collections::IIterable<EventRegistrationToken>,Microsoft::WRL::CloakedIid<Windows::Foundation::Collections::Internal::IVersionedVector>>((__int64)this);
}
