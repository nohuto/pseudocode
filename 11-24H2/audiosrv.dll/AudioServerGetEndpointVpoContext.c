/*
 * XREFs of AudioServerGetEndpointVpoContext
 * Callers:
 *     <none>
 * Callees:
 *     ??$make_unique@VCVpoContextProxy@@$$TPEAUISaDeviceProxy@@PEAUIVpoContext@@$0A@@std@@YA?AV?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@0@$$QEA$$T$$QEAPEAUISaDeviceProxy@@$$QEAPEAUIVpoContext@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCVpoContextProxy@@U?$default_delete@VCVpoContextProxy@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?GetEndpointStore@CEndpointStoreCache@@QEAAJPEBGPEAPEAVCEndpointStore@@@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall AudioServerGetEndpointVpoContext(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        CHMDManager **a4)
{
  struct ISubmixProxy *v7; // rax
  _TP_TIMER **v8; // rsi
  __int64 pftDueTime; // rbx
  unsigned int v10; // edi
  struct AudioSrvTelemetryProvider *v11; // rax
  CEndpointStoreCache *v12; // rcx
  int EndpointStore; // eax
  unsigned int v14; // ebx
  const char *v15; // r9
  __int64 result; // rax
  __int64 v17; // rdi
  __int64 (__fastcall *v18)(__int64, struct ISaDeviceProxy **); // rbx
  int v19; // eax
  unsigned int v20; // ebx
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  CHMDManager *v24; // rdi
  int v25; // eax
  unsigned int v26; // ebx
  struct ISaDeviceProxy *v27; // [rsp+30h] [rbp-58h] BYREF
  struct IVpoContext *v28; // [rsp+38h] [rbp-50h] BYREF
  struct CEndpointStore *v29; // [rsp+40h] [rbp-48h] BYREF
  void *v30; // [rsp+48h] [rbp-40h] BYREF
  CHMDManager *v31; // [rsp+50h] [rbp-38h] BYREF
  struct ISubmixProxy *v32; // [rsp+58h] [rbp-30h] BYREF
  struct IVpoContext *v33; // [rsp+60h] [rbp-28h] BYREF
  struct ISaDeviceProxy *v34; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v30 = 0LL;
  v7 = (struct ISubmixProxy *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = (_TP_TIMER **)v7;
  v32 = v7;
  if ( v7 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v10 = g_AudioSrvWatchDogTimerInMs;
    v11 = AudioSrvTelemetryProvider::Instance();
    v7 = (struct ISubmixProxy *)CWatchdogTimer<1>::CWatchdogTimer<1>(
                                  v8,
                                  *((_TP_TIMER **)v11 + 1),
                                  v10,
                                  (_TP_TIMER *)L"AudioServerGetEndpointVpoContext",
                                  pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v30, v7);
  v29 = 0LL;
  try
  {
    EndpointStore = CEndpointStoreCache::GetEndpointStore(v12, a2, &v29);
    v14 = EndpointStore;
    if ( EndpointStore >= 0 )
    {
      v27 = 0LL;
      v17 = *((_QWORD *)v29 + 13);
      v18 = *(__int64 (__fastcall **)(__int64, struct ISaDeviceProxy **))(*(_QWORD *)v17 + 136LL);
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v27);
      v19 = v18(v17, &v27);
      v20 = v19;
      if ( v19 >= 0 )
      {
        v28 = 0LL;
        v21 = *(_QWORD *)v27;
        v28 = 0LL;
        v22 = (*(__int64 (__fastcall **)(struct ISaDeviceProxy *, struct IVpoContext **))(v21 + 112))(v27, &v28);
        v23 = v22;
        if ( v22 >= 0 )
        {
          v33 = v28;
          v34 = v27;
          v32 = 0LL;
          std::make_unique<CVpoContextProxy,std::nullptr_t,ISaDeviceProxy *,IVpoContext *,0>(&v31, &v32, &v34, &v33);
          v24 = v31;
          if ( v31 )
          {
            v25 = (*(__int64 (__fastcall **)(struct IVpoContext *, __int64))(*(_QWORD *)v28 + 32LL))(v28, a3);
            v26 = v25;
            if ( v25 >= 0 )
            {
              v31 = 0LL;
              *a4 = v24;
              std::unique_ptr<CVpoContextProxy>::~unique_ptr<CVpoContextProxy>(&v31);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v28);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
              wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v29);
              std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v30);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2878LL,
                (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
                (const char *)(unsigned int)v25);
              std::unique_ptr<CVpoContextProxy>::~unique_ptr<CVpoContextProxy>(&v31);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v28);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
              wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v29);
              std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v30);
              result = v26;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2875LL,
              (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
              (const char *)0x8007000ELL);
            std::unique_ptr<CVpoContextProxy>::~unique_ptr<CVpoContextProxy>(&v31);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v28);
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
            wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v29);
            std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v30);
            result = 2147942414LL;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2872LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
            (const char *)(unsigned int)v22);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v28);
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
          wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v29);
          std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v30);
          result = v23;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2869LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)(unsigned int)v19);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v27);
        wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v29);
        std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v30);
        result = v20;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2866LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)(unsigned int)EndpointStore);
      wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>((volatile signed __int32 **)&v29);
      std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v30);
      result = v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xB43,
                           (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
                           v15);
  }
  return result;
}
