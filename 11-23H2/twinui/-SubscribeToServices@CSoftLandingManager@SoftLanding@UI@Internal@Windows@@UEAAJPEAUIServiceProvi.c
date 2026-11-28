/*
 * XREFs of ?SubscribeToServices@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUIServiceProvider@@@Z @ 0x18001D6C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIImmersiveWindowMessageService@@PEBGPEAUImmersiveMessageInfo@12345@@Z @ 0x18001D878 (-_RegisterImmersiveShellMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@AEAAJPEAUII.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::SubscribeToServices(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        struct IServiceProvider *a2)
{
  IServiceProvider_vtbl *v2; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  __int64 *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  IServiceProvider_vtbl *v9; // rax
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, __int64, __int64 *); // rdi
  int v14; // eax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-60h]
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  __int64 v19; // [rsp+38h] [rbp-48h] BYREF
  struct IImmersiveWindowMessageService *v20; // [rsp+40h] [rbp-40h] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = a2->__vftable;
  v20 = 0LL;
  QueryService = v2->QueryService;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v20,
                     &v21);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v6);
  v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, __int64 *))QueryService)(
         a2,
         &IID_IImmersiveWindowMessageService,
         &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
         v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v16 = 250LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (unsigned int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v7,
      v17);
    goto LABEL_7;
  }
  v7 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 56),
         v20,
         L"SoftLandingManager.ActivationDelayTimerExpiredMessage",
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 88));
  v8 = v7;
  if ( v7 < 0 )
  {
    v16 = 252LL;
    goto LABEL_11;
  }
  v7 = Windows::Internal::UI::SoftLanding::CSoftLandingManager::_RegisterImmersiveShellMessage(
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this - 56),
         v20,
         L"SoftLandingManager.CleanupPresenterMessage",
         (Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 96));
  v8 = v7;
  if ( v7 < 0 )
  {
    v16 = 253LL;
    goto LABEL_11;
  }
  v9 = a2->__vftable;
  v18 = 0LL;
  v10 = v9->QueryService;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v11 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))v10)(
          a2,
          &unk_180492890,
          &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
          &v18);
  v8 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x100,
      (unsigned int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v11,
      v17);
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
    goto LABEL_7;
  }
  v12 = v18;
  v19 = 0LL;
  v13 = *(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v18 + 48LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v23 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.SoftLanding",
    0x2Du,
    0x2Cu);
  v14 = v13(v12, v23, &v19);
  v8 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x104,
      (unsigned int)"shell\\twinui\\softlanding\\lib\\softlandingmanager.cpp",
      (const char *)(unsigned int)v14,
      v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v8 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v20);
  return v8;
}
