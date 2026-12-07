/*
 * XREFs of ?OnStreamDisconnectedFromSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAXPEAUIAudioStreamInfo@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U3@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@553@Z
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Find@?$InterfaceMap@UIAudioStreamInfo@@VCStreamResource@Sarm@@@util@@QEAAPEAVCStreamResource@Sarm@@PEAUIAudioStreamInfo@@@Z
 *     ?GetAvailableDynamicObjectCount@CEndpointResourcePool@Sarm@@QEBAJAEAI@Z
 *     ?RemoveAtPos@?$CAtlMap@PEAUISaDeviceProxy@@VCEndpointResourcePool@Sarm@@V?$CElementTraits@PEAUISaDeviceProxy@@@ATL@@V?$CElementTraits@VCEndpointResourcePool@Sarm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?RemoveStream@CSpatialAudioResourceManager@Sarm@@AEAAXPEAVCStreamResource@2@@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 *     ?ScheduleWorkItem@CWorkFifo@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     __security_check_cookie
 */

void __fastcall Sarm::CSpatialAudioResourceManager::OnStreamDisconnectedFromSaDevice(
        Sarm::CSpatialAudioResourceManager *this,
        struct IAudioStreamInfo *a2)
{
  _RTL_CRITICAL_SECTION *v2; // r14
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  struct Sarm::CStreamResource *v11; // rsi
  __int64 v12; // rbx
  unsigned int v13; // r15d
  __int128 v14; // xmm0
  char v15; // si
  std::_Ref_count_base *v16; // rcx
  int v17; // eax
  unsigned int v18; // [rsp+50h] [rbp-59h] BYREF
  int v19; // [rsp+54h] [rbp-55h] BYREF
  int v20; // [rsp+58h] [rbp-51h] BYREF
  __int128 v21; // [rsp+60h] [rbp-49h] BYREF
  __int64 v22; // [rsp+70h] [rbp-39h] BYREF
  __int128 *v23; // [rsp+78h] [rbp-31h] BYREF
  int v24[2]; // [rsp+80h] [rbp-29h] BYREF
  __int64 (__fastcall **v25)(); // [rsp+88h] [rbp-21h] BYREF
  __int128 v26; // [rsp+90h] [rbp-19h]
  __int64 (__fastcall ***v27)(); // [rsp+C0h] [rbp+17h]
  __int128 v28; // [rsp+C8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  *(_QWORD *)&v21 = v2;
  SarmTraceLoggingTracer("Sarm::CSpatialAudioResourceManager::OnStreamDisconnectedFromSaDevice", 413, v5, v6);
  v7 = util::InterfaceMap<IAudioStreamInfo,Sarm::CStreamResource>::Find(
         (__int64)this + 232,
         (void (__fastcall ***)(_QWORD, GUID *, __int64 *))a2);
  v11 = (struct Sarm::CStreamResource *)v7;
  if ( !v7 )
  {
    goto LABEL_2;
  }
  v12 = *(_QWORD *)(v7 + 8);
  if ( !v12 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      423LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      v10);
  }
  v13 = *(_DWORD *)(v7 + 52);
  if ( (unsigned int)dword_1801CD178 > 4 )
  {
    v14 = *(_OWORD *)(v7 + 16);
    v19 = *(_DWORD *)(v7 + 80);
    v20 = *(_DWORD *)(v7 + 84);
    v23 = &v28;
    *(_QWORD *)v24 = *(_QWORD *)(v7 + 40);
    v22 = v12;
    v18 = v13;
    v28 = v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v8,
      byte_18019481F,
      v9,
      (__int64)v10,
      (__int64)v24,
      (__int64 *)&v23,
      (__int64)&v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v22);
  }
  Sarm::CSpatialAudioResourceManager::RemoveStream(this, v11, v9, (__int64)v10);
  v15 = *(_BYTE *)(v12 + 8);
  v18 = 0;
  Sarm::CEndpointResourcePool::GetAvailableDynamicObjectCount((Sarm::CEndpointResourcePool *)v12, &v18);
  if ( !*(_DWORD *)(v12 + 12) )
  {
    if ( *(_QWORD *)v12 )
    {
      ATL::CAtlMap<ISaDeviceProxy *,Sarm::CEndpointResourcePool,ATL::CElementTraits<ISaDeviceProxy *>,ATL::CElementTraits<Sarm::CEndpointResourcePool>>::RemoveAtPos(
        (__int64)this + 152,
        *(_QWORD *)v12);
    }
    if ( !*((_QWORD *)this + 20) )
    {
      v16 = qword_1801CFF58;
      qword_1801CFF58 = 0LL;
      Sarm::CEndpointResourcePool::s_sharedPool = 0LL;
      if ( v16 )
      {
        std::_Ref_count_base::_Decref(v16);
      }
LABEL_2:
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection((_RTL_CRITICAL_SECTION **)&v21);
      return;
    }
  }
  if ( *((_QWORD *)this + 30) )
  {
    if ( v15 )
    {
      if ( v18 )
      {
        *(_QWORD *)&v21 = this;
        v25 = off_18017CF28;
        DWORD2(v21) = v13;
        v27 = &v25;
        v26 = v21;
        v17 = CWorkFifo::ScheduleWorkItem((Sarm::CSpatialAudioResourceManager *)((char *)this + 344), (__int64)&v25);
        if ( v17 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            464LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
            (const char *)(unsigned int)v17);
        }
      }
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
