/*
 * XREFs of ?SetupEndpointResourcePool@CSpatialAudioResourceManager@Sarm@@AEAAJPEAUISaDeviceProxy@@PEAPEAVCEndpointResourcePool@2@@Z
 * Callers:
 *     ?OnStreamConnectedToSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Add@?$InterfaceMap@UISaDeviceProxy@@VCEndpointResourcePool@Sarm@@@util@@QEAAPEAVCEndpointResourcePool@Sarm@@PEAUISaDeviceProxy@@PEAPEAU__POSITION@@@Z
 *     ?Initialize@CEndpointResourcePool@Sarm@@QEAAJPEAUISaDeviceProxy@@PEAU__POSITION@@@Z
 *     ?RemoveAtPos@?$CAtlMap@PEAUISaDeviceProxy@@VCEndpointResourcePool@Sarm@@V?$CElementTraits@PEAUISaDeviceProxy@@@ATL@@V?$CElementTraits@VCEndpointResourcePool@Sarm@@@5@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Sarm::CSpatialAudioResourceManager::SetupEndpointResourcePool(
        Sarm::CSpatialAudioResourceManager *this,
        struct ISaDeviceProxy *a2,
        struct Sarm::CEndpointResourcePool **a3,
        __int64 a4)
{
  const char *v7; // r9
  Sarm::CEndpointResourcePool *v8; // rax
  struct Sarm::CEndpointResourcePool *v9; // rdi
  int v11; // esi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v13; // [rsp+48h] [rbp+10h] BYREF
  struct __POSITION *v14; // [rsp+58h] [rbp+20h] BYREF

  SarmTraceLoggingTracer("Sarm::CSpatialAudioResourceManager::SetupEndpointResourcePool", 263, (__int64)a3, a4);
  if ( !a2 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      265LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      v7);
  }
  if ( !a3 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      266LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      v7);
  }
  *a3 = 0LL;
  v8 = (Sarm::CEndpointResourcePool *)util::InterfaceMap<ISaDeviceProxy,Sarm::CEndpointResourcePool>::Add(
                                        (__int64)this + 152,
                                        (void (__fastcall ***)(_QWORD, GUID *, __int64 *))a2,
                                        (__int64 *)&v14);
  v9 = v8;
  if ( v8 )
  {
    v11 = Sarm::CEndpointResourcePool::Initialize(v8, a2, v14);
    if ( v11 >= 0 )
    {
      *a3 = v9;
      return 0LL;
    }
    else
    {
      v13 = 1;
      (**((void (__fastcall ***)(char *, __int64, int *))this + 82))((char *)this + 656, 2LL, &v13);
      if ( v14 )
      {
        ATL::CAtlMap<ISaDeviceProxy *,Sarm::CEndpointResourcePool,ATL::CElementTraits<ISaDeviceProxy *>,ATL::CElementTraits<Sarm::CEndpointResourcePool>>::RemoveAtPos(
          (__int64)this + 152,
          (__int64)v14);
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        279LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      272LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\spatialaudioresourcemanager\\spatialaudioresourcemanager.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
}
