/*
 * XREFs of ?OnStreamConnectedToSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCExclusiveModeListener@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCExclusiveModeListener@@@Z
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddStream@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@PEAVCEndpointResourcePool@2@@Z
 *     ?Find@?$InterfaceMap@UIAudioStreamInfo@@VCStreamResource@Sarm@@@util@@QEAAPEAVCStreamResource@Sarm@@PEAUIAudioStreamInfo@@@Z
 *     ?Find@?$InterfaceMap@UISaDeviceProxy@@VCEndpointResourcePool@Sarm@@@util@@QEAAPEAVCEndpointResourcePool@Sarm@@PEAUISaDeviceProxy@@@Z
 *     ?IsAppPinningEnabled@CSpatialAudioResourceManager@Sarm@@AEAA_NXZ
 *     ?IsHolographicSpaceAvailable@CSpatialAudioResourceManager@Sarm@@AEAA_NXZ
 *     ?LogExclusiveListenerRequired@CSpatialAudioResourceManagerTraceLogger@@QEAAXH@Z
 *     ?OnRequestDynamicObjects@CSpatialAudioResourceManager@Sarm@@UEAAJ_JII@Z
 *     ?RemoveAtPos@?$CAtlMap@PEAUISaDeviceProxy@@VCEndpointResourcePool@Sarm@@V?$CElementTraits@PEAUISaDeviceProxy@@@ATL@@V?$CElementTraits@VCEndpointResourcePool@Sarm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?reset@?$com_ptr_t@UIVolumeStrip@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCExclusiveModeListener@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 *     ?SetupEndpointResourcePool@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUISaDeviceProxy@@PEAPEAVCEndpointResourcePool@2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     Create_SpatialAudioDevicePropertyReader
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Sarm::CSpatialAudioResourceManager::OnStreamConnectedToSaDevice(
        Sarm::CSpatialAudioResourceManager *this,
        struct IAudioStreamInfo *a2,
        __int64 a3,
        struct _GUID *a4,
        const struct SPATIAL_STREAM_PROPERTIES *a5)
{
  int v6; // r15d
  const char *v9; // r9
  void (__fastcall **v10)(_QWORD, GUID *, __int64 *); // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, struct ISaDeviceProxy **); // rdi
  int v15; // eax
  struct ISaDeviceProxy *v16; // rdx
  int v17; // r15d
  _RTL_CRITICAL_SECTION *v19; // rcx
  CSpatialAudioResourceManagerTraceLogger *v20; // rcx
  volatile int *v21; // rdx
  int v22; // eax
  unsigned int v23; // edi
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 (__fastcall *v28)(struct IAudioStreamInfo *, __int64 *); // rbx
  int v29; // eax
  __int64 v30; // rdx
  const unsigned __int16 *v31; // rax
  __int64 v32; // r9
  int v33; // eax
  int *v34; // rdi
  struct Sarm::CEndpointResourcePool *v35; // rbx
  __int64 v36; // r9
  const char *v37; // r9
  unsigned int v38; // ebx
  unsigned int v39; // edi
  __int64 v40; // rax
  int v41; // eax
  struct ISaDeviceProxy *v42; // [rsp+30h] [rbp-81h] BYREF
  __int64 v43; // [rsp+38h] [rbp-79h] BYREF
  __int64 v44; // [rsp+40h] [rbp-71h] BYREF
  __int64 v45; // [rsp+48h] [rbp-69h] BYREF
  int v46; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v47; // [rsp+54h] [rbp-5Dh]
  int *v48; // [rsp+58h] [rbp-59h]
  struct Sarm::CEndpointResourcePool *v49; // [rsp+60h] [rbp-51h] BYREF
  _RTL_CRITICAL_SECTION *v50; // [rsp+68h] [rbp-49h] BYREF
  struct _GUID *v51; // [rsp+70h] [rbp-41h]
  int v52[4]; // [rsp+78h] [rbp-39h] BYREF
  __int128 v53; // [rsp+88h] [rbp-29h]
  __int128 v54; // [rsp+98h] [rbp-19h]
  __int64 v55; // [rsp+A8h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+57h]

  v51 = a4;
  v6 = a3;
  v47 = a3;
  v48 = (int *)a5;
  SarmTraceLoggingTracer("Sarm::CSpatialAudioResourceManager::OnStreamConnectedToSaDevice", 299, a3, (__int64)a4);
  *(_OWORD *)v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      303LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      v9);
  }
  if ( !a4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      304LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      v9);
  }
  if ( !a5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      305LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      v9);
  }
  if ( util::InterfaceMap<IAudioStreamInfo,Sarm::CStreamResource>::Find(
         (__int64)this + 232,
         (void (__fastcall ***)(_QWORD, GUID *, __int64 *))a2) )
  {
    return 0LL;
  }
  if ( !*((_QWORD *)this + 72) && Sarm::CSpatialAudioResourceManager::IsHolographicSpaceAvailable(this) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
    CSpatialAudioResourceManagerTraceLogger::LogExclusiveListenerRequired(v20, *((unsigned __int8 *)this + 145));
    if ( *((_BYTE *)this + 145) )
    {
      if ( !*((_QWORD *)this + 72) )
      {
        wil::com_ptr_t<CExclusiveModeListener,wil::err_returncode_policy>::reset((__int64 *)this + 72, v21);
        v22 = Microsoft::WRL::Details::MakeAndInitialize<CExclusiveModeListener,CExclusiveModeListener,>((CExclusiveModeListener **)this + 72);
        v23 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            323LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
            (const char *)(unsigned int)v22);
          if ( this == (Sarm::CSpatialAudioResourceManager *)-104LL )
          {
            return v23;
          }
          v19 = (_RTL_CRITICAL_SECTION *)((char *)this + 104);
LABEL_18:
          LeaveCriticalSection(v19);
          return v23;
        }
      }
    }
    if ( this != (Sarm::CSpatialAudioResourceManager *)-104LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 104));
    }
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  v50 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  v10 = *(void (__fastcall ***)(_QWORD, GUID *, __int64 *))a2;
  v45 = 0LL;
  v11 = ((__int64 (__fastcall *)(struct IAudioStreamInfo *, __int64 *))v10[14])(a2, &v45);
  v12 = v11;
  if ( v11 < 0 )
  {
    v24 = (unsigned int)v11;
    v25 = 333LL;
LABEL_33:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v25,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)v24);
    goto LABEL_14;
  }
  v13 = v45;
  if ( !v45 )
  {
    v12 = -2005139190;
    v24 = 2289828106LL;
    v25 = 334LL;
    goto LABEL_33;
  }
  v42 = 0LL;
  v14 = *(__int64 (__fastcall **)(__int64, struct ISaDeviceProxy **))(*(_QWORD *)v45 + 232LL);
  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset((__int64 *)&v42);
  v15 = v14(v13, &v42);
  v12 = v15;
  if ( v15 < 0 )
  {
    v26 = 337LL;
LABEL_53:
    v27 = (unsigned int)v15;
    goto LABEL_54;
  }
  v16 = v42;
  if ( !v42 )
  {
    v12 = -2005139197;
    v27 = 2289828099LL;
    v26 = 338LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v26,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)v27);
    goto LABEL_55;
  }
  v17 = v6 & 0x800000;
  if ( v17 )
  {
    v34 = v48;
    goto LABEL_50;
  }
  if ( !Sarm::CSpatialAudioResourceManager::IsAppPinningEnabled(this) )
  {
LABEL_13:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v42);
    v12 = 0;
LABEL_14:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v45);
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v50);
    return v12;
  }
  v43 = 0LL;
  v28 = *(__int64 (__fastcall **)(struct IAudioStreamInfo *, __int64 *))(*(_QWORD *)a2 + 24LL);
  wil::com_ptr_t<IVolumeStrip,wil::err_returncode_policy>::reset(&v43);
  v29 = v28(a2, &v43);
  v12 = v29;
  if ( v29 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      345LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)(unsigned int)v29);
LABEL_40:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v43);
LABEL_55:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v42);
    goto LABEL_14;
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v43 + 368LL))(v43) )
  {
LABEL_46:
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v43);
    goto LABEL_13;
  }
  v44 = 0LL;
  v31 = (const unsigned __int16 *)(*(__int64 (__fastcall **)(struct ISaDeviceProxy *))(*(_QWORD *)v42 + 24LL))(v42);
  v33 = Create_SpatialAudioDevicePropertyReader(v31, 0LL, &v44, v32);
  v12 = v33;
  if ( v33 < 0 )
  {
    v30 = 352LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v30,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)(unsigned int)v33);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v44);
    goto LABEL_40;
  }
  v33 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v44 + 112LL))(v44, &v46);
  v12 = v33;
  if ( v33 < 0 )
  {
    v30 = 355LL;
    goto LABEL_39;
  }
  if ( !v46 )
  {
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v44);
    goto LABEL_46;
  }
  v52[2] = 1;
  v52[3] = 1;
  v34 = v52;
  v48 = v52;
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v44);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v43);
  v16 = v42;
LABEL_50:
  v35 = (struct Sarm::CEndpointResourcePool *)util::InterfaceMap<ISaDeviceProxy,Sarm::CEndpointResourcePool>::Find(
                                                (__int64)this + 152,
                                                (void (__fastcall ***)(_QWORD, GUID *, __int64 *))v16);
  v49 = v35;
  if ( !v35 )
  {
    v15 = Sarm::CSpatialAudioResourceManager::SetupEndpointResourcePool(this, v42, &v49, v36);
    v12 = v15;
    if ( v15 < 0 )
    {
      v26 = 374LL;
      goto LABEL_53;
    }
    v35 = v49;
    if ( !v49 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        375LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        v37);
    }
  }
  v23 = Sarm::CSpatialAudioResourceManager::AddStream(
          this,
          a2,
          v47,
          v51,
          (const struct SPATIAL_STREAM_PROPERTIES *)v34,
          v35);
  if ( (v23 & 0x80000000) != 0 )
  {
    if ( !*((_DWORD *)v35 + 3) )
    {
      if ( *(_QWORD *)v35 )
      {
        ATL::CAtlMap<ISaDeviceProxy *,Sarm::CEndpointResourcePool,ATL::CElementTraits<ISaDeviceProxy *>,ATL::CElementTraits<Sarm::CEndpointResourcePool>>::RemoveAtPos(
          (__int64)this + 152,
          *(_QWORD *)v35);
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      385LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)v23);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v42);
    wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v45);
    if ( this == (Sarm::CSpatialAudioResourceManager *)-64LL )
    {
      return v23;
    }
    v19 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
    goto LABEL_18;
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)&v42);
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>(&v45);
  if ( this != (Sarm::CSpatialAudioResourceManager *)-64LL )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  }
  if ( !v17 )
  {
    v38 = v48[3];
    v39 = v48[2];
    v40 = (*(__int64 (__fastcall **)(struct IAudioStreamInfo *))(*(_QWORD *)a2 + 80LL))(a2);
    v41 = Sarm::CSpatialAudioResourceManager::OnRequestDynamicObjects(this, v40, v39, v38);
    v12 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        395LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        (const char *)(unsigned int)v41);
      return v12;
    }
  }
  return 0LL;
}
