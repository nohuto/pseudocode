/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(
        CImmersiveHotkeyNotification *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  unsigned int v5; // edi
  __int64 v6; // rdx
  CloudPCHelpers *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  int v10; // eax
  int PolicyInt; // eax
  unsigned int v12; // ebx
  _OWORD *v13; // rsi
  _OWORD *v14; // rsi
  __int64 *v15; // rbx
  __int64 *v16; // rax
  HRESULT Service; // ebx
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  int v20; // eax
  __int64 v22; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v24[39]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v5 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled(
         `wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl,
         a2,
         a3,
         a4)
    && CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v7, v6, v8, v9) )
  {
    v10 = 0;
  }
  else
  {
    LODWORD(v22) = 0;
    PolicyInt = PolicyManager_GetPolicyInt((__int64)L"CloudDesktop", (__int64)L"BootToCloudMode", (__int64)&v22);
    if ( PolicyInt < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        188LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)(unsigned int)PolicyInt);
    }
    v10 = v22;
  }
  v12 = 0;
  if ( v10 == 1 )
  {
    v13 = &unk_18049F2A0;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_18049F2A0
                                                                                     + 24 * (int)v12)) )
      {
        v24[v5++] = *v13;
      }
      ++v12;
      v13 = (_OWORD *)((char *)v13 + 24);
    }
    while ( v12 < 9 );
  }
  else
  {
    v14 = &unk_18049F380;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_18049F380
                                                                                     + 24 * (int)v12)) )
      {
        v24[v5++] = *v14;
      }
      ++v12;
      v14 = (_OWORD *)((char *)v14 + 24);
    }
    while ( v12 < 0x27 );
  }
  if ( v5 )
  {
    v22 = 0LL;
    v15 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationFrameFactory>>(&v22);
    v16 = CWRLObjectWithGITSite::SiteUnk((__int64)this - 40, &v23);
    Service = IUnknown_QueryService(
                (IUnknown *)*v16,
                &IID_IImmersiveWindowMessageService,
                &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                (void **)v15);
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>(&v23);
    if ( Service < 0 )
    {
      v18 = (unsigned int)Service;
      v19 = 313LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v19,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v18);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v22);
      return (unsigned int)Service;
    }
    v20 = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *, unsigned __int64, char *))(*(_QWORD *)v22 + 56LL))(
            v22,
            v5,
            v24,
            ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveHotkeyNotification *)40),
            (char *)this + 112);
    Service = v20;
    if ( v20 < 0 )
    {
      v18 = (unsigned int)v20;
      v19 = 318LL;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v22);
  }
  return 0LL;
}
