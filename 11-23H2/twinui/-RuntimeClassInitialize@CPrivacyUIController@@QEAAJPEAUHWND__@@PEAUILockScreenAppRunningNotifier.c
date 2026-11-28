/*
 * XREFs of ?RuntimeClassInitialize@CPrivacyUIController@@QEAAJPEAUHWND__@@PEAUILockScreenAppRunningNotifier@@@Z @ 0x1803F0FB8
 * Callers:
 *     ??$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Details@WRL@Microsoft@@YAJPEAPEAVCPrivacyUIController@@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifier@@@Z @ 0x1803ECAE8 (--$MakeAndInitialize@VCPrivacyUIController@@V1@AEAPEAUHWND__@@AEAPEAUILockScreenAppRunningNotifi.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_l @ 0x18019BDBC (WPP_SF_l.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     ?_SubscribeToCameraStateChanges@CPrivacyUIController@@AEAAJXZ @ 0x1803F1E74 (-_SubscribeToCameraStateChanges@CPrivacyUIController@@AEAAJXZ.c)
 *     ?_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ @ 0x1803F1F30 (-_SubscribeToLauncherVsibilityChanges@CPrivacyUIController@@AEAAJXZ.c)
 */

__int64 __fastcall CPrivacyUIController::RuntimeClassInitialize(
        __int64 *CallbackContext,
        __int64 a2,
        struct ILockScreenAppRunningNotifier *a3)
{
  PTP_TIMER ThreadpoolTimer; // rax
  signed int Error; // eax
  HRESULT v7; // ebx
  __int64 *ppv; // rbx
  HRESULT Instance; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, SID *, GUID *, __int64 *); // rsi
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, GUID *, GUID *, __int64 *); // rsi
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, SID *, GUID *, __int64 *); // rsi
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, SID *, GUID *, __int64 *); // rsi
  __int64 *v18; // rdi
  __int64 v20; // [rsp+50h] [rbp+8h] BYREF
  __int64 v21; // [rsp+68h] [rbp+20h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_l(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xFu,
      (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      a3 != 0LL);
  }
  ThreadpoolTimer = CreateThreadpoolTimer(
                      (PTP_TIMER_CALLBACK)lambda_17bc2b55e0aeae284309992fbacd8688_::_lambda_invoker_cdecl_,
                      CallbackContext,
                      0LL);
  CallbackContext[11] = (__int64)ThreadpoolTimer;
  if ( ThreadpoolTimer || (Error = ResultFromKnownLastError(), v7 = Error, Error >= 0) )
  {
    v20 = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v20,
                        &v21);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)ppv);
    v7 = Instance;
    if ( Instance >= 0 )
    {
      v10 = v20;
      v11 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(CallbackContext + 21);
      v7 = v11(
             v10,
             &SID_ImmersiveApplicationArrayService,
             &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
             CallbackContext + 21);
      if ( v7 >= 0 )
      {
        v12 = v20;
        v13 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(CallbackContext + 20);
        v7 = v13(
               v12,
               &IID_IImmersiveApplicationNotificationService,
               &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
               CallbackContext + 20);
        if ( v7 >= 0 )
        {
          v14 = v20;
          v15 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL);
          Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(CallbackContext + 23);
          v7 = v15(
                 v14,
                 &SID_GlobalDesktopVisibilityService,
                 &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                 CallbackContext + 23);
          if ( v7 >= 0 )
          {
            v16 = v20;
            v17 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v20 + 24LL);
            v18 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)(CallbackContext + 26),
                                &v21);
            Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v18);
            v7 = v17(v16, &SID_ImmersiveLauncher, &GUID_d8d60399_a0f1_f987_5551_321fd1b49864, v18);
            if ( v7 >= 0 )
            {
              v7 = CPrivacyUIController::_SubscribeToLauncherVsibilityChanges(CallbackContext);
              if ( v7 >= 0 )
              {
                Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(CallbackContext + 27);
                v7 = CoCreateInstance(
                       &CLSID_BackgroundTaskCapability,
                       0LL,
                       1u,
                       &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                       (LPVOID *)CallbackContext + 27);
                if ( v7 >= 0 )
                {
                  CallbackContext[8] = a2;
                  v7 = CPrivacyUIController::_SubscribeToCameraStateChanges(CallbackContext);
                }
              }
            }
          }
        }
      }
    }
    else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
           && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
        Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v20);
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
         && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x10u,
      (__int64)&WPP_14bd3bd03c9239ed867c60ab4a309f9d_Traceguids,
      Error);
  }
  return (unsigned int)v7;
}
