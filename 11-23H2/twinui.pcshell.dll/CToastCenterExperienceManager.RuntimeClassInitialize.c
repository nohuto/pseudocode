/*
 * XREFs of ?RuntimeClassInitialize@CToastCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCToastCenterExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$Register@UIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCToastCenterExperienceManager@@@SmartCookie@@QEAAJPEAUIInputHostLayout@@P81@EAAJPEAUIInputHostLayoutChanges@@PEAK@ZP81@EAAJK@ZPEAVCToastCenterExperienceManager@@@Z
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?Close@CToastCenterExperienceManager@@UEAAJXZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShellLauncherEnabledForCurrentUser@@YA_NXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     ?SubscribeToShellReadyWnf@CToastCenterExperienceManager@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CToastCenterExperienceManager::RuntimeClassInitialize(
        CToastCenterExperienceManager *this,
        struct IServiceProvider *a2)
{
  HSTRING v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  char v7; // r12
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v9; // eax
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  __int64 v11; // r8
  HRESULT (__cdecl *v12)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v13)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v14; // eax
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, __int64 *); // rdi
  __int64 *AddressOf; // rax
  HRESULT (__cdecl *v18)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v19; // rdi
  HRESULT (__cdecl *v20)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  int ready; // eax
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v22; // r8
  HSTRING_HEADER *v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // r8
  int *v27; // r9
  __int64 v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // [rsp+30h] [rbp-39h] BYREF
  __int64 v33; // [rsp+38h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-29h] BYREF
  HSTRING v35; // [rsp+58h] [rbp-11h]
  HSTRING_HEADER v36; // [rsp+60h] [rbp-9h] BYREF
  HSTRING v37; // [rsp+78h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v35 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.ToastCenter",
    0x2Du,
    0x2Cu);
  v4 = v35;
  v37 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v36,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  v5 = CSingleViewShellExperience::RuntimeClassInitialize(
         (CToastCenterExperienceManager *)((char *)this + 104),
         (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
         a2,
         v37,
         v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      324LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  hstringHeader.Reserved.Reserved1 = this;
  v7 = 1;
  hstringHeader.Reserved.Reserved2[8] = 1;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 59);
  v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
         a2,
         &IID_IImmersiveSessionIdleDetector,
         &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
         (char *)this + 472);
  v6 = v9;
  if ( v9 < 0 )
  {
    v29 = 331LL;
  }
  else
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 59) + 32LL))(
           *((_QWORD *)this + 59),
           ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
           (char *)this + 480);
    v6 = v9;
    if ( v9 < 0 )
    {
      v29 = 332LL;
    }
    else
    {
      v10 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 61);
      v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v10)(
             a2,
             &SID_InputHostLayout,
             &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
             (char *)this + 488);
      v6 = v9;
      if ( v9 < 0 )
      {
        v29 = 334LL;
      }
      else
      {
        v9 = SmartCookie::Register<IInputHostLayout,long (IInputHostLayout::*)(IInputHostLayoutChanges *,unsigned long *),long (IInputHostLayout::*)(unsigned long),CToastCenterExperienceManager *>(
               (__int64)this + 496,
               *((_QWORD *)this + 61),
               v11);
        v6 = v9;
        if ( v9 < 0 )
        {
          v29 = 336LL;
        }
        else
        {
          v12 = a2->lpVtbl->QueryService;
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 86);
          v9 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v12)(
                 a2,
                 &SID_IImmersiveMonitorService,
                 &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                 (char *)this + 688);
          v6 = v9;
          if ( v9 < 0 )
          {
            v29 = 338LL;
          }
          else
          {
            v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 86) + 24LL))(
                   *((_QWORD *)this + 86),
                   ((unsigned __int64)this + 40) & -(__int64)(this != 0LL),
                   (char *)this + 632);
            v6 = v9;
            if ( v9 >= 0 )
            {
              v32 = 0LL;
              v13 = a2->lpVtbl->QueryService;
              Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v32);
              v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v13)(
                      a2,
                      &SID_IImmersiveMonitorService,
                      &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                      &v32);
              v6 = v14;
              if ( v14 < 0 )
              {
                v30 = 344LL;
              }
              else
              {
                v15 = v32;
                v16 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v32 + 64LL);
                AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)this + 87);
                v14 = v16(v15, AddressOf);
                v6 = v14;
                if ( v14 < 0 )
                {
                  v30 = 345LL;
                }
                else
                {
                  v18 = a2->lpVtbl->QueryService;
                  v19 = (_QWORD *)((char *)this + 680);
                  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 85);
                  v14 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v18)(
                          a2,
                          &IID_IImmersiveWindowMessageService,
                          &GUID_fc62ce95_8396_401a_b74f_88df0d75e112,
                          (char *)this + 680);
                  v6 = v14;
                  if ( v14 < 0 )
                  {
                    v30 = 349LL;
                  }
                  else
                  {
                    v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, char *))(*(_QWORD *)*v19 + 24LL))(
                            *v19,
                            0LL,
                            ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
                            (char *)this + 624);
                    v6 = v14;
                    if ( v14 < 0 )
                    {
                      v30 = 351LL;
                    }
                    else
                    {
                      v14 = (*(__int64 (__fastcall **)(_QWORD, __int64, unsigned __int64, char *))(*(_QWORD *)*v19 + 24LL))(
                              *v19,
                              26LL,
                              ((unsigned __int64)this + 32) & -(__int64)(this != 0LL),
                              (char *)this + 628);
                      v6 = v14;
                      if ( v14 >= 0 )
                      {
                        v33 = 0LL;
                        v20 = a2->lpVtbl->QueryService;
                        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 89);
                        ready = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v20)(
                                  a2,
                                  &IID_IRealmActivationHistory,
                                  &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                                  (char *)this + 712);
                        v6 = ready;
                        if ( ready < 0 )
                        {
                          v31 = 355LL;
                        }
                        else
                        {
                          ready = CToastCenterExperienceManager::SubscribeToShellReadyWnf((PWNF_USER_SUBSCRIPTION *)this);
                          v6 = ready;
                          if ( ready < 0 )
                          {
                            v31 = 357LL;
                          }
                          else
                          {
                            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 12);
                            ready = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                      (ExperienceManagerUtils *)a2,
                                      (struct IServiceProvider *)this + 12,
                                      v22);
                            v6 = ready;
                            if ( ready < 0 )
                            {
                              v31 = 359LL;
                            }
                            else
                            {
                              v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                      &v36,
                                      (const WCHAR **)&off_1807A2AD0);
                              ready = CSingleViewShellExperience::AddTestAumid(
                                        (CToastCenterExperienceManager *)((char *)this + 104),
                                        (HSTRING)v23[1].Reserved.Reserved1);
                              v6 = ready;
                              if ( ready >= 0 )
                              {
                                Microsoft::WRL::ComPtr<IServiceProvider>::operator=((IUnknown *)this + 84, (__int64)a2);
                                *((_BYTE *)this + 468) = IsShellLauncherEnabledForCurrentUser(v24);
                                v7 = 0;
                                v6 = 0;
LABEL_18:
                                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v33);
LABEL_19:
                                Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v32);
                                goto LABEL_20;
                              }
                              v31 = 361LL;
                            }
                          }
                        }
                        wil::details::in1diag3::Return_Hr(
                          retaddr,
                          v31,
                          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
                          (const char *)(unsigned int)ready);
                        goto LABEL_18;
                      }
                      v30 = 352LL;
                    }
                  }
                }
              }
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v30,
                (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
                (const char *)(unsigned int)v14);
              goto LABEL_19;
            }
            v29 = 339LL;
          }
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v29,
    (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_20:
  if ( v7 )
  {
    CToastCenterExperienceManager::Close((CToastCenterExperienceManager *)((char *)this + 48), v25, v26, v27);
  }
  return v6;
}
