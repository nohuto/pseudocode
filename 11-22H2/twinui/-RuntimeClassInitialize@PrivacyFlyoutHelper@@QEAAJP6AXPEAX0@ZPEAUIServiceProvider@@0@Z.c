/*
 * XREFs of ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z @ 0x18001F18C
 * Callers:
 *     ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z @ 0x180076F58 (--$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_SubscribeToLauncherVsibilityChanges@PrivacyFlyoutHelper@@AEAAJXZ @ 0x180090A20 (-_SubscribeToLauncherVsibilityChanges@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     ?_SubscribeToCameraStateChanges@PrivacyFlyoutHelper@@AEAAJXZ @ 0x180090AB4 (-_SubscribeToCameraStateChanges@PrivacyFlyoutHelper@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801497B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall PrivacyFlyoutHelper::RuntimeClassInitialize(
        PrivacyFlyoutHelper *this,
        void (*a2)(void *, void *),
        struct IServiceProvider *a3,
        void *a4)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v7; // r9
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT Instance; // ebx
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v11)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v12)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 v14; // rdx
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_QWORD *)this + 26) = a2;
  *((_QWORD *)this + 27) = a4;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_, this, 0LL);
  *((_QWORD *)this + 10) = ThreadpoolTimer;
  if ( !ThreadpoolTimer )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x92,
             (unsigned int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
             v7);
  QueryService = a3->QueryService;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 20);
  Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))QueryService)(
               a3,
               &SID_ImmersiveApplicationArrayService,
               &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
               (char *)this + 160);
  if ( Instance < 0 )
  {
    v14 = 148LL;
  }
  else
  {
    v10 = a3->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 19);
    Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
                 a3,
                 &IID_IImmersiveApplicationNotificationService,
                 &GUID_7860c098_fb29_49aa_a512_adacc0ffee84,
                 (char *)this + 152);
    if ( Instance < 0 )
    {
      v14 = 150LL;
    }
    else
    {
      v11 = a3->QueryService;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 22);
      Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v11)(
                   a3,
                   &SID_GlobalDesktopVisibilityService,
                   &GUID_2af0421a_a7bc_4b7e_be85_7e17c0ffee84,
                   (char *)this + 176);
      if ( Instance < 0 )
      {
        v14 = 152LL;
      }
      else
      {
        v12 = a3->QueryService;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 24);
        Instance = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v12)(
                     a3,
                     &SID_ImmersiveLauncher,
                     &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
                     (char *)this + 192);
        if ( Instance < 0 )
        {
          v14 = 153LL;
        }
        else
        {
          Instance = PrivacyFlyoutHelper::_SubscribeToLauncherVsibilityChanges(this);
          if ( Instance < 0 )
          {
            v14 = 154LL;
          }
          else
          {
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 25);
            Instance = CoCreateInstance(
                         &CLSID_BackgroundTaskCapability,
                         0LL,
                         1u,
                         &GUID_d54e68c2_54cd_48b3_ad9a_3f4a4503ba80,
                         (LPVOID *)this + 25);
            if ( Instance < 0 )
            {
              v14 = 155LL;
            }
            else
            {
              Instance = PrivacyFlyoutHelper::_SubscribeToCameraStateChanges(this);
              if ( Instance >= 0 )
                return 0LL;
              v14 = 157LL;
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)Instance,
    ppv);
  return (unsigned int)Instance;
}
