/*
 * XREFs of ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 * Callers:
 *     asm_AudioServerInitializeStream
 *     AudioServerInitialize
 * Callees:
 *     ??$MakeAndInitialize@VCVADServer@@V1@PEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Details@WRL@Microsoft@@YAJPEAPEAVCVADServer@@$$QEAPEAUIAudioProcess@@AEAPEBGAEAW4_AUDCLNT_SHAREMODE@@AEAKAEAPEBUtWAVEFORMATEX@@AEAPEBU_GUID@@AEAPEAUVadServerSettings@@AEAPEAPEAGAEAPEAUIProcessSubmixProxy@@@Z
 *     ??0?$CWatchdogTimer@$00@@QEAA@PEBU_tlgProvider_t@@KPEBGPEAUIAudioHealthMonitor@@_N@Z
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCVADServer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?CancelADGTerminationTimer@CAudioDGProcess@@QEAAXXZ
 *     ?CheckADGStatus@CAudioDGProcess@@QEAAJXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?InstantiateADG@CAudioDGProcess@@QEAAJXZ
 *     ?IsProcessAllowed@@YAHKPEBG@Z
 *     ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@V?$CWatchdogTimer@$00@@U?$default_delete@V?$CWatchdogTimer@$00@@@std@@@std@@QEAAXPEAV?$CWatchdogTimer@$00@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartADGTerminationTimer@CAudioDGProcess@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall AudioServerInitialize_Internal(
        void *a1,
        unsigned __int16 *a2,
        enum _AUDCLNT_SHAREMODE a3,
        int a4,
        const struct tWAVEFORMATEX *a5,
        const struct _GUID *a6,
        GUID *a7,
        unsigned __int16 **a8,
        struct IProcessSubmixProxy *a9,
        void **a10)
{
  struct IProcessSubmixProxy *v12; // rsi
  void **v13; // r14
  struct IAudioProcess *v14; // rax
  _TP_TIMER **v15; // r15
  __int64 pftDueTime; // rbx
  unsigned int v17; // edi
  struct AudioSrvTelemetryProvider *v18; // rax
  LPCRITICAL_SECTION v19; // rbx
  CAudioDGProcess *v20; // rcx
  int v21; // eax
  unsigned int v22; // ebx
  LPCRITICAL_SECTION v23; // rdi
  bool v24; // zf
  __int64 (__fastcall *v25)(struct IAudioPolicyManager *, void *, struct IAudioProcess **); // rbx
  int v26; // eax
  unsigned int v27; // edi
  LPCRITICAL_SECTION v28; // rbx
  DWORD v29; // eax
  LPCRITICAL_SECTION v30; // rdi
  int v31; // ebx
  LPCRITICAL_SECTION v32; // rdi
  int v33; // eax
  LPCRITICAL_SECTION v34; // rbx
  _RTL_CRITICAL_SECTION *v35; // rax
  _RTL_CRITICAL_SECTION *v37; // [rsp+50h] [rbp-81h] BYREF
  struct IAudioProcess *v38; // [rsp+58h] [rbp-79h] BYREF
  struct IAudioProcess *v39; // [rsp+60h] [rbp-71h] BYREF
  char v40; // [rsp+69h] [rbp-68h]
  void *v41; // [rsp+70h] [rbp-61h] BYREF
  struct IProcessSubmixProxy *v42; // [rsp+78h] [rbp-59h] BYREF
  unsigned __int16 **v43; // [rsp+80h] [rbp-51h] BYREF
  IID *v44; // [rsp+88h] [rbp-49h] BYREF
  const struct tWAVEFORMATEX *v45; // [rsp+90h] [rbp-41h] BYREF
  unsigned __int16 *v46; // [rsp+98h] [rbp-39h] BYREF
  GUID v47; // [rsp+A0h] [rbp-31h]
  GUID ActivityId; // [rsp+B0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+47h]
  enum _AUDCLNT_SHAREMODE v50; // [rsp+130h] [rbp+5Fh] BYREF
  int v51; // [rsp+138h] [rbp+67h] BYREF

  v51 = a4;
  v50 = a3;
  v46 = a2;
  v45 = a5;
  v44 = a7;
  v43 = a8;
  v12 = a9;
  v42 = a9;
  v13 = a10;
  v47 = *a7;
  ActivityId = *a7;
  EtwEventActivityIdControl(4u, &ActivityId);
  v41 = 0LL;
  v14 = (struct IAudioProcess *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = (_TP_TIMER **)v14;
  v39 = v14;
  if ( v14 )
  {
    pftDueTime = (__int64)g_AudioHealthMonitor;
    v17 = g_AudioSrvWatchDogTimerInMs;
    v18 = AudioSrvTelemetryProvider::Instance();
    v14 = (struct IAudioProcess *)CWatchdogTimer<1>::CWatchdogTimer<1>(
                                    v15,
                                    *((_TP_TIMER **)v18 + 1),
                                    v17,
                                    (_TP_TIMER *)L"AudioServerInitialize_Internal",
                                    pftDueTime);
  }
  std::unique_ptr<CWatchdogTimer<1>>::reset(&v41, v14);
  *v13 = 0LL;
  v19 = g_ADGProcess;
  EnterCriticalSection(g_ADGProcess);
  v37 = v19;
  if ( ++LODWORD(v19[1].DebugInfo) == 1 )
  {
    CAudioDGProcess::CancelADGTerminationTimer(v19);
    CAudioDGProcess::InstantiateADG((CAudioDGProcess *)v19);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v37);
  v40 = 1;
  v21 = CAudioDGProcess::CheckADGStatus(v20);
  v22 = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2654LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v21);
    v23 = g_ADGProcess;
    EnterCriticalSection(g_ADGProcess);
    v37 = v23;
    v24 = LODWORD(v23[1].DebugInfo)-- == 1;
    if ( v24 )
    {
      CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v23);
    }
LABEL_22:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v37);
    goto LABEL_28;
  }
  v38 = 0LL;
  v25 = *(__int64 (__fastcall **)(struct IAudioPolicyManager *, void *, struct IAudioProcess **))(*(_QWORD *)g_PolicyManager
                                                                                                + 32LL);
  wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset((__int64 *)&v38);
  v26 = v25(g_PolicyManager, a1, &v38);
  v27 = v26;
  if ( v26 >= 0 )
  {
    v29 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v38 + 40LL))(v38);
    if ( !(unsigned int)IsProcessAllowed(v29, a2) )
    {
      v22 = -2147024891;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2660LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
        (const char *)0x80070005LL);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v38);
      v30 = g_ADGProcess;
      EnterCriticalSection(g_ADGProcess);
      v37 = v30;
      v24 = LODWORD(v30[1].DebugInfo)-- == 1;
      if ( v24 )
      {
        CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v30);
      }
      goto LABEL_22;
    }
    if ( v12 )
    {
      v31 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v38 + 48LL))(v38);
      if ( (*(unsigned int (__fastcall **)(struct IProcessSubmixProxy *))(*(_QWORD *)v12 + 208LL))(v12) != v31 )
      {
        v22 = -2147024891;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          2662LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
          (const char *)0x80070005LL);
        wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v38);
        v32 = g_ADGProcess;
        EnterCriticalSection(g_ADGProcess);
        v37 = v32;
        v24 = LODWORD(v32[1].DebugInfo)-- == 1;
        if ( v24 )
        {
          CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v32);
        }
        goto LABEL_22;
      }
    }
    v39 = v38;
    v33 = Microsoft::WRL::Details::MakeAndInitialize<CVADServer,CVADServer,IAudioProcess *,unsigned short const * &,enum _AUDCLNT_SHAREMODE &,unsigned long &,tWAVEFORMATEX const * &,_GUID const * &,VadServerSettings * &,unsigned short * * &,IProcessSubmixProxy * &>(
            (volatile signed __int64 **)&v37,
            &v39,
            &v46,
            &v50,
            (unsigned int *)&v51,
            &v45,
            (__m128i **)&a6,
            &v44,
            &v43,
            &v42,
            0LL);
    v27 = v33;
    if ( v33 >= 0 )
    {
      v35 = v37;
      v37 = 0LL;
      *v13 = v35;
      wil::com_ptr_t<CVADServer,wil::err_returncode_policy>::~com_ptr_t<CVADServer,wil::err_returncode_policy>((volatile signed __int64 **)&v37);
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v38);
      v22 = 0;
      goto LABEL_28;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2666LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v33);
    wil::com_ptr_t<CVADServer,wil::err_returncode_policy>::~com_ptr_t<CVADServer,wil::err_returncode_policy>((volatile signed __int64 **)&v37);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v38);
    v34 = g_ADGProcess;
    EnterCriticalSection(g_ADGProcess);
    v39 = (struct IAudioProcess *)v34;
    v24 = LODWORD(v34[1].DebugInfo)-- == 1;
    if ( v24 )
    {
      CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v34);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v39);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2658LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
      (const char *)(unsigned int)v26);
    wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v38);
    v28 = g_ADGProcess;
    EnterCriticalSection(g_ADGProcess);
    v37 = v28;
    v24 = LODWORD(v28[1].DebugInfo)-- == 1;
    if ( v24 )
    {
      CAudioDGProcess::StartADGTerminationTimer((CAudioDGProcess *)v28);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v37);
  }
  v22 = v27;
LABEL_28:
  std::unique_ptr<CWatchdogTimer<1>>::~unique_ptr<CWatchdogTimer<1>>(&v41);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v22;
}
