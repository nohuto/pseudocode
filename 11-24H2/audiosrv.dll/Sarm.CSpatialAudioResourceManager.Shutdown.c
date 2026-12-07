/*
 * XREFs of ?Shutdown@CSpatialAudioResourceManager@Sarm@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetFirst@?$InterfaceMap@UIAudioStreamInfo@@VCStreamResource@Sarm@@@util@@QEAAPEAVCStreamResource@Sarm@@XZ
 *     ?GetFirst@?$InterfaceMap@UISaDeviceProxy@@VCEndpointResourcePool@Sarm@@@util@@QEAAPEAVCEndpointResourcePool@Sarm@@XZ
 *     ?RemoveAtPos@?$CAtlMap@PEAUISaDeviceProxy@@VCEndpointResourcePool@Sarm@@V?$CElementTraits@PEAUISaDeviceProxy@@@ATL@@V?$CElementTraits@VCEndpointResourcePool@Sarm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?RemoveStream@CSpatialAudioResourceManager@Sarm@@AEAAXPEAVCStreamResource@2@@Z
 *     ?Shutdown@CWorkFifo@@QEAAXXZ
 */

void __fastcall Sarm::CSpatialAudioResourceManager::Shutdown(Sarm::CSpatialAudioResourceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // rsi
  void *v3; // rdx
  struct Sarm::CStreamResource *First; // rax
  __int64 *v5; // rax
  std::_Ref_count_base *v6; // rcx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  CWorkFifo::Shutdown((Sarm::CSpatialAudioResourceManager *)((char *)this + 304), v3);
  while ( 1 )
  {
    First = (struct Sarm::CStreamResource *)util::InterfaceMap<IAudioStreamInfo,Sarm::CStreamResource>::GetFirst((__int64)this + 192);
    if ( !First )
    {
      break;
    }
    Sarm::CSpatialAudioResourceManager::RemoveStream(this, First);
  }
  while ( 1 )
  {
    v5 = (__int64 *)util::InterfaceMap<ISaDeviceProxy,Sarm::CEndpointResourcePool>::GetFirst((__int64)this + 112);
    if ( !v5 )
    {
      break;
    }
    if ( *v5 )
    {
      ATL::CAtlMap<ISaDeviceProxy *,Sarm::CEndpointResourcePool,ATL::CElementTraits<ISaDeviceProxy *>,ATL::CElementTraits<Sarm::CEndpointResourcePool>>::RemoveAtPos(
        (__int64)this + 112,
        *v5);
    }
  }
  v6 = qword_1801D5E50;
  qword_1801D5E50 = 0LL;
  Sarm::CEndpointResourcePool::s_sharedPool = 0LL;
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  *((_BYTE *)this + 104) = 0;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
