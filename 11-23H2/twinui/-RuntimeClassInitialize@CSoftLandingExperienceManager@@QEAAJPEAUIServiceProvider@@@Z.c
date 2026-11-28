/*
 * XREFs of ?RuntimeClassInitialize@CSoftLandingExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18001C1C8
 * Callers:
 *     ??$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180067594 (--$MakeAndInitialize@VCSoftLandingExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@De.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x180017894 (-AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z @ 0x18001A1E8 (-GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIE.c)
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z @ 0x1800340E8 (-RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceP.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800770A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSoftLandingExperienceManager::RuntimeClassInitialize(
        CSoftLandingExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING v4; // rbx
  int HostExperiencePriorityManipulator; // ebx
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  NTSTATUS v7; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v8; // r8
  __int64 v10; // rdx
  int CallbackContext; // [rsp+20h] [rbp-88h]
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-68h] BYREF
  HSTRING v13; // [rsp+58h] [rbp-50h]
  HSTRING_HEADER v14; // [rsp+60h] [rbp-48h] BYREF
  HSTRING v15; // [rsp+78h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v15 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v14,
    L"Windows.Internal.ShellExperience.SoftLanding",
    0x2Du,
    0x2Cu);
  v4 = v15;
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::RuntimeClassInitialize(
                                        (CSoftLandingExperienceManager *)((char *)this + 104),
                                        (struct IWeakReferenceSource *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                        a2,
                                        v13,
                                        v4);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v10 = 246LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator,
      CallbackContext);
    return (unsigned int)HostExperiencePriorityManipulator;
  }
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 48);
  HostExperiencePriorityManipulator = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                                        a2,
                                        &IID_IImmersiveWindowMessageService,
                                        &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                                        (char *)this + 384);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v10 = 250LL;
    goto LABEL_14;
  }
  HostExperiencePriorityManipulator = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(**((_QWORD **)this + 48) + 24LL))(
                                        *((_QWORD *)this + 48),
                                        0LL,
                                        ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
                                        (char *)this + 380);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v10 = 252LL;
    goto LABEL_14;
  }
  v7 = RtlSubscribeWnfStateChangeNotification(
         (PVOID *)this + 40,
         WNF_SHEL_LOGON_COMPLETE,
         0,
         CSoftLandingExperienceManager::ShellReadyCallback,
         this,
         0LL,
         0,
         1u);
  HostExperiencePriorityManipulator = v7 | 0x10000000;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      (const char *)(unsigned int)HostExperiencePriorityManipulator,
      CallbackContext);
    v10 = 254LL;
    goto LABEL_14;
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 12);
  HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                        (ExperienceManagerUtils *)a2,
                                        (struct IServiceProvider *)this + 12,
                                        v8);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v10 = 256LL;
    goto LABEL_14;
  }
  v13 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"ShellExperienceHostVS_ccv6fwk6gx0xp!App",
    0x28u,
    0x27u);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::AddTestAumid(
                                        (CSoftLandingExperienceManager *)((char *)this + 104),
                                        v13);
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v10 = 258LL;
    goto LABEL_14;
  }
  return (unsigned int)HostExperiencePriorityManipulator;
}
