/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveHotkeyNotification@@UEAAJXZ @ 0x180018CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ @ 0x180018EF8 (-ShouldRegister@CheckableHotkeyRegistration@@QEBA_NXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180018F30 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationFrameFactory@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtr.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x18001AC00 (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ??1?$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ @ 0x180052CC0 (--1-$ComPtr@UIWindowOccludedChangeListener@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059244 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ?IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ @ 0x1800BDAB4 (-IsPhysicalDeviceAccessConfigured@CloudPCHelpers@@YA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ @ 0x1800BE24C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_EPDA@@@details@wil@@QEAA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveHotkeyNotification::PerformDelayedInitialization(CImmersiveHotkeyNotification *this)
{
  unsigned int v2; // edi
  CloudPCHelpers *v3; // rcx
  int v4; // eax
  int PolicyInt; // eax
  unsigned int v6; // ebx
  _OWORD *v7; // rsi
  _OWORD *v8; // rsi
  void **v9; // rbx
  IUnknown **v10; // rax
  HRESULT Service; // ebx
  unsigned __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  int v16; // [rsp+28h] [rbp-E0h]
  __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v19[39]; // [rsp+48h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  v2 = 0;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_EPDA>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_EPDA>::GetImpl'::`2'::impl)
    && CloudPCHelpers::IsPhysicalDeviceAccessConfigured(v3) )
  {
    v4 = 0;
  }
  else
  {
    LODWORD(v17) = 0;
    PolicyInt = PolicyManager_GetPolicyInt(L"CloudDesktop", L"BootToCloudMode", &v17);
    if ( PolicyInt < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xBC,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\CloudPCCommon.h",
        (const char *)(unsigned int)PolicyInt,
        v16);
    v4 = v17;
  }
  v6 = 0;
  if ( v4 == 1 )
  {
    v7 = &unk_1804A06B0;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_1804A06B0
                                                                                     + 24 * (int)v6)) )
        v19[v2++] = *v7;
      ++v6;
      v7 = (_OWORD *)((char *)v7 + 24);
    }
    while ( v6 < 9 );
  }
  else
  {
    v8 = &unk_1804A0300;
    do
    {
      if ( CheckableHotkeyRegistration::ShouldRegister((CheckableHotkeyRegistration *)((char *)&unk_1804A0300
                                                                                     + 24 * (int)v6)) )
        v19[v2++] = *v8;
      ++v6;
      v8 = (_OWORD *)((char *)v8 + 24);
    }
    while ( v6 < 0x27 );
  }
  if ( v2 )
  {
    v17 = 0LL;
    v9 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationFrameFactory>>(&v17);
    v10 = (IUnknown **)CWRLObjectWithGITSite::SiteUnk((char *)this - 40, &v18);
    Service = IUnknown_QueryService(
                *v10,
                &IID_IImmersiveWindowMessageService,
                &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                v9);
    Microsoft::WRL::ComPtr<IWindowOccludedChangeListener>::~ComPtr<IWindowOccludedChangeListener>(&v18);
    if ( Service < 0 )
    {
      v12 = (unsigned int)Service;
      v13 = 313LL;
LABEL_22:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (unsigned int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)v12,
        v16);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v17);
      return (unsigned int)Service;
    }
    v16 = (_DWORD)this + 112;
    v14 = (*(__int64 (__fastcall **)(__int64, _QWORD, _OWORD *, unsigned __int64))(*(_QWORD *)v17 + 56LL))(
            v17,
            v2,
            v19,
            ((unsigned __int64)this + 64) & -(__int64)(this != (CImmersiveHotkeyNotification *)40));
    Service = v14;
    if ( v14 < 0 )
    {
      v12 = (unsigned int)v14;
      v13 = 318LL;
      goto LABEL_22;
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v17);
  }
  return 0LL;
}
