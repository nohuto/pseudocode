/*
 * XREFs of ??1CDeviceGraphObjectCache@@MEAA@XZ
 * Callers:
 *     ??_GCDeviceGraphObjectCache@@MEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIDeviceGraphObjectCache@@UIDeviceGraphObjectCacheInternal@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ?AERTDestroyHeap@@YAXPEAX@Z
 *     ?AERTUnlockHeap@@YAJPEAX@Z
 *     ?GetCount@?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA_KXZ
 *     ?GetHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAAEAPEAVCAPONode@@XZ
 *     ?GetHead@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@QEAAAEAPEAVCConnectionNode@@XZ
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 *     ?ReleaseConnection@CDeviceGraphObjectCache@@UEAAJ_K@Z
 *     ?RemoveAll@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgs
 */

void __fastcall CDeviceGraphObjectCache::~CDeviceGraphObjectCache(CDeviceGraphObjectCache *this)
{
  CDeviceGraphObjectCache *v2; // r14
  __int64 Head; // rax
  __int64 i; // rbp
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  int Count; // eax
  void *v9; // rcx
  volatile int *v10; // rdx

  *(_QWORD *)this = &CDeviceGraphObjectCache::`vftable'{for `IInspectable'};
  v2 = (CDeviceGraphObjectCache *)((char *)this + 8);
  *((_QWORD *)this + 1) = &CDeviceGraphObjectCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDeviceGraphObjectCache,IWeakReferenceSource,IDeviceGraphObjectCacheInternal>'};
  *((_QWORD *)this + 2) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 3) = &CDeviceGraphObjectCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IDeviceGraphObjectCacheInternal>'};
  *((_BYTE *)this + 320) = 1;
  while ( *((_QWORD *)this + 16) )
  {
    Head = ATL::CAtlList<CAPONode *,CAPONodeTraits>::GetHead((_QWORD *)this + 14);
    CDeviceGraphObjectCache::ReleaseAPO(v2, *(struct IAudioProcessingObject **)(*(_QWORD *)Head + 8LL));
  }
  for ( i = CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::GetCount((__int64)this + 160);
        CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::GetCount((__int64)this + 160)
     && i;
        --i )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)this + 7);
    v5 = *(_QWORD *)ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetHead((_QWORD *)this + 6 * (*((unsigned __int16 *)this + 136) ^ 1LL) + 20);
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 7);
    CDeviceGraphObjectCache::ReleaseConnection((signed __int64)v2, *(_QWORD *)(v5 + 16));
  }
  if ( CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::GetCount((__int64)this + 160) )
  {
    Count = CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::GetCount((__int64)this + 160);
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"AudioEng.dll", Count, 0);
  }
  if ( *((_BYTE *)this + 56) )
  {
    AERTUnlockHeap(*((void **)this + 6), v6, v7);
    *((_BYTE *)this + 56) = 0;
  }
  v9 = (void *)*((_QWORD *)this + 6);
  if ( v9 )
  {
    AERTDestroyHeap(v9, v6, v7);
    *((_QWORD *)this + 6) = 0LL;
  }
  CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>::~CRealTimeSafeList<CConnectionNode,ATLRT::CAtlList<CConnectionNode *,CConnectionNodeTraits>>((_RTL_CRITICAL_SECTION *)this + 4);
  ATL::CAtlList<CAPONode *,CAPONodeTraits>::RemoveAll((__int64 *)this + 14);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 13);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IDeviceGraphObjectCache,IDeviceGraphObjectCacheInternal>(
    (__int64)this,
    v10);
}
