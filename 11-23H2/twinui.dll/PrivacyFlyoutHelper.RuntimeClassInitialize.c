/*
 * XREFs of ?RuntimeClassInitialize@PrivacyFlyoutHelper@@QEAAJP6AXPEAX0@ZPEAUIServiceProvider@@0@Z
 * Callers:
 *     ??$MakeAndInitialize@VPrivacyFlyoutHelper@@V1@A6AXPEAX0@ZAEAPEAUIServiceProvider@@PEAVCAudioFlyoutController@@@Details@WRL@Microsoft@@YAJPEAPEAVPrivacyFlyoutHelper@@A6AXPEAX1@ZAEAPEAUIServiceProvider@@$$QEAPEAVCAudioFlyoutController@@@Z
 * Callees:
 *     ?_SubscribeToCameraStateChanges@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?_SubscribeToLauncherVsibilityChanges@PrivacyFlyoutHelper@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PrivacyFlyoutHelper::RuntimeClassInitialize(
        PrivacyFlyoutHelper *this,
        void (*a2)(void *, void *),
        struct IServiceProvider *a3,
        void *a4)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const char *v7; // r9
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int Instance; // ebx
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *((_QWORD *)this + 26) = a2;
  *((_QWORD *)this + 27) = a4;
  ThreadpoolTimer = CreateThreadpoolTimer(lambda_2472a1123398615d77aa3ce1504174b5_::_lambda_invoker_cdecl_, this, 0LL);
  *((_QWORD *)this + 10) = ThreadpoolTimer;
  if ( !ThreadpoolTimer )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x92,
             (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
             v7);
  }
  QueryService = a3->lpVtbl->QueryService;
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
    v10 = a3->lpVtbl->QueryService;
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
      v11 = a3->lpVtbl->QueryService;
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
        v12 = a3->lpVtbl->QueryService;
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
          Instance = PrivacyFlyoutHelper::_SubscribeToLauncherVsibilityChanges((PWNF_USER_SUBSCRIPTION *)this);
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
              Instance = PrivacyFlyoutHelper::_SubscribeToCameraStateChanges((PWNF_USER_SUBSCRIPTION *)this);
              if ( Instance >= 0 )
              {
                return 0LL;
              }
              v14 = 157LL;
            }
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"shell\\twinui\\tdbn\\lib\\privacyflyouthelper.cpp",
    (const char *)(unsigned int)Instance);
  return (unsigned int)Instance;
}
