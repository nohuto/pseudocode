/*
 * XREFs of ?RuntimeClassInitialize@CPenWorkspaceExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCPenWorkspaceExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@V_lambda_35ad86ac594206264079c4876d11e370_@@$0?0PEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUICortanaShownEventArgs@6783@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@2345@@Internal@Foundation@Windows@@PEAUICortanaShownEventArgs@Experience@Shell@24@@Foundation@Windows@@EAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUICortanaShownEventArgs@5673@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_35ad86ac594206264079c4876d11e370_@@@Z
 *     ??0?$DelegateInvokeHelper@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@V_lambda_c2ba614df22a69e8c08ea204296c558e_@@$0?0PEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUIInspectable@@@?$DelegateArgTraits@P8?$ITypedEventHandler_impl@U?$AggregateType@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaExperienceManager@2345@@Internal@Foundation@Windows@@PEAUIInspectable@@@Foundation@Windows@@EAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@3@PEAUIInspectable@@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_c2ba614df22a69e8c08ea204296c558e_@@@Z
 *     ??1_lambda_28acb87489551a820b16ad4caa530280_@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddTestAumid@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureImmersiveShell@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?GetHostExperiencePriorityManipulator@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAPEAUIExperienceManagerPriorityManipulator@Experience@Shell@Internal@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_STUC@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RuntimeClassInitialize@CSingleViewShellExperience@@QEAAJPEAUIWeakReferenceSource@@PEAUIServiceProvider@@PEAUHSTRING__@@2@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CPenWorkspaceExperienceManager::RuntimeClassInitialize(
        CPenWorkspaceExperienceManager *this,
        struct IServiceProvider *a2)
{
  CSingleViewShellExperience *v4; // rdi
  HSTRING v5; // rbx
  int HostExperiencePriorityManipulator; // eax
  unsigned int v7; // ebx
  struct Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator **v8; // r8
  HSTRING_HEADER *v9; // rax
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  HRESULT (__cdecl *v11)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v12; // eax
  __int64 (__fastcall ***v13)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v14)(_QWORD, GUID *, char *); // rdi
  HRESULT (__cdecl *v15)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v16)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v17)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v18; // eax
  __int64 v19; // r8
  int *v20; // r9
  HSTRING v21; // rsi
  __int64 v22; // rbx
  __int64 (__fastcall *v23)(__int64, HSTRING, _QWORD); // rdi
  int v24; // eax
  _QWORD *v25; // rsi
  __int64 (__fastcall ***v26)(_QWORD, _QWORD, _QWORD); // rbx
  __int64 (__fastcall *v27)(_QWORD, GUID *, char *); // rdi
  void *v28; // rax
  __int64 v29; // rdi
  int v30; // eax
  void *v31; // rax
  void *v32; // rbx
  int v33; // eax
  int v34; // esi
  int v35; // eax
  __int64 v36; // rdi
  int (__fastcall *v37)(__int64, GUID *, GUID *, DWORD *); // rbx
  _QWORD *v38; // rsi
  int (__fastcall ***v39)(_QWORD, GUID *, char *); // rbx
  int (__fastcall *v40)(_QWORD, GUID *, char *); // rdi
  int v41; // eax
  int v42; // eax
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // rdx
  __int64 (__fastcall ***v47)(_QWORD, GUID *, char *); // [rsp+30h] [rbp-49h] BYREF
  DWORD pulDeviceFamily[2]; // [rsp+38h] [rbp-41h] BYREF
  __int64 v49; // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall ***v50)(_QWORD, GUID *, char *); // [rsp+48h] [rbp-31h] BYREF
  CPenWorkspaceExperienceManager *v51; // [rsp+50h] [rbp-29h] BYREF
  char v52; // [rsp+58h] [rbp-21h]
  HSTRING_HEADER v53; // [rsp+60h] [rbp-19h] BYREF
  HSTRING v54; // [rsp+78h] [rbp-1h]
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp+7h] BYREF
  HSTRING v56; // [rsp+98h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v51 = this;
  v52 = 1;
  v4 = (CPenWorkspaceExperienceManager *)((char *)this + 144);
  v56 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Internal.ShellExperience.PenWorkspace",
    0x2Eu,
    0x2Du);
  v5 = v56;
  v54 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &v53,
    L"Microsoft.Windows.ShellExperienceHost_cw5n1h2txyewy!App",
    0x38u,
    0x37u);
  HostExperiencePriorityManipulator = CSingleViewShellExperience::RuntimeClassInitialize(
                                        v4,
                                        (struct IWeakReferenceSource *)(((unsigned __int64)this + 8) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                        a2,
                                        v54,
                                        v5);
  v7 = HostExperiencePriorityManipulator;
  if ( HostExperiencePriorityManipulator < 0 )
  {
    v44 = 526LL;
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 17);
    HostExperiencePriorityManipulator = ExperienceManagerUtils::GetHostExperiencePriorityManipulator(
                                          (ExperienceManagerUtils *)a2,
                                          (struct IServiceProvider *)this + 17,
                                          v8);
    v7 = HostExperiencePriorityManipulator;
    if ( HostExperiencePriorityManipulator < 0 )
    {
      v44 = 527LL;
    }
    else
    {
      v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&off_18043F288);
      HostExperiencePriorityManipulator = CSingleViewShellExperience::AddTestAumid(
                                            v4,
                                            (HSTRING)v9[1].Reserved.Reserved1);
      v7 = HostExperiencePriorityManipulator;
      if ( HostExperiencePriorityManipulator < 0 )
      {
        v44 = 528LL;
      }
      else
      {
        QueryService = a2->lpVtbl->QueryService;
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 56);
        HostExperiencePriorityManipulator = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))QueryService)(
                                              a2,
                                              &IID_IImmersiveSessionIdleDetector,
                                              &GUID_a340ae45_86bf_4c9c_b6c8_6109ca1e2f29,
                                              (char *)this + 448);
        v7 = HostExperiencePriorityManipulator;
        if ( HostExperiencePriorityManipulator < 0 )
        {
          v44 = 532LL;
        }
        else
        {
          HostExperiencePriorityManipulator = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 56) + 32LL))(
                                                *((_QWORD *)this + 56),
                                                ((unsigned __int64)this + 24) & -(__int64)(this != 0LL),
                                                (char *)this + 456);
          v7 = HostExperiencePriorityManipulator;
          if ( HostExperiencePriorityManipulator >= 0 )
          {
            v47 = 0LL;
            v11 = a2->lpVtbl->QueryService;
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
            v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))v11)(
                    a2,
                    &SID_IImmersiveMonitorService,
                    &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
                    &v47);
            v7 = v12;
            if ( v12 < 0 )
            {
              v45 = 537LL;
            }
            else
            {
              v12 = (*v47)[3](
                      v47,
                      (GUID *)(((unsigned __int64)this + 56) & -(__int64)(this != 0LL)),
                      (char *)this + 576);
              v7 = v12;
              if ( v12 < 0 )
              {
                v45 = 538LL;
              }
              else
              {
                v13 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v47;
                v14 = **v47;
                Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 71);
                v12 = v14(v13, &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83, (char *)this + 568);
                v7 = v12;
                if ( v12 < 0 )
                {
                  v45 = 539LL;
                }
                else
                {
                  v15 = a2->lpVtbl->QueryService;
                  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 63);
                  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v15)(
                          a2,
                          &GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8,
                          &GUID_7ca26eb3_f3a6_4d4e_9885_c7d2b7b34ac8,
                          (char *)this + 504);
                  v7 = v12;
                  if ( v12 < 0 )
                  {
                    v45 = 541LL;
                  }
                  else
                  {
                    Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)this + 14, (__int64)this);
                    v52 = 0;
                    qword_18054AEA0 = this;
                    Microsoft::WRL::ComPtr<IServiceProvider>::operator=((__int64 *)this + 69, (__int64)a2);
                    v16 = a2->lpVtbl->QueryService;
                    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 76);
                    v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v16)(
                            a2,
                            &IID_IRealmActivationHistory,
                            &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                            (char *)this + 608);
                    v7 = v12;
                    if ( v12 >= 0 )
                    {
                      v49 = 0LL;
                      v17 = a2->lpVtbl->QueryService;
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
                      v18 = ((__int64 (__fastcall *)(struct IServiceProvider *, void *, GUID *, __int64 *))v17)(
                              a2,
                              &unk_180492768,
                              &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                              &v49);
                      if ( v18 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          552LL,
                          (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                          (const char *)(unsigned int)v18);
                      }
                      if ( !v49 )
                      {
LABEL_29:
                        wil::details::FeatureImpl<__WilFeatureTraits_Feature_STUC>::ReportUsage(
                          `wil::Feature<__WilFeatureTraits_Feature_STUC>::GetImpl'::`2'::impl,
                          1u,
                          v19,
                          v20);
                        v35 = CPenWorkspaceExperienceManager::EnsureImmersiveShell(this);
                        v7 = v35;
                        if ( v35 < 0 )
                        {
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            581LL,
                            (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                            (const char *)(unsigned int)v35);
                        }
                        else
                        {
                          *(_QWORD *)pulDeviceFamily = 0LL;
                          v36 = *((_QWORD *)this + 73);
                          v37 = *(int (__fastcall **)(__int64, GUID *, GUID *, DWORD *))(*(_QWORD *)v36 + 24LL);
                          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)pulDeviceFamily);
                          if ( v37(
                                 v36,
                                 &CLSID_PenMenuSystemTrayManager,
                                 &GUID_00000000_0000_0000_c000_000000000046,
                                 pulDeviceFamily) < 0 )
                          {
                            goto LABEL_35;
                          }
                          v38 = (_QWORD *)((char *)this + 664);
                          v39 = *(int (__fastcall ****)(_QWORD, GUID *, char *))pulDeviceFamily;
                          v40 = ***(int (__fastcall ****)(_QWORD, GUID *, char *))pulDeviceFamily;
                          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 83);
                          if ( v40(v39, &GUID_caf82023_17f0_4274_807c_4bbd54d74b14, (char *)this + 664) < 0 )
                          {
                            goto LABEL_35;
                          }
                          v41 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(*(_QWORD *)*v38 + 32LL))(
                                  *v38,
                                  ((unsigned __int64)this + 80) & -(__int64)(this != 0LL));
                          v7 = v41;
                          if ( v41 >= 0 )
                          {
                            v42 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v38 + 24LL))(*v38, 0LL);
                            if ( v42 < 0 )
                            {
                              wil::details::in1diag3::_Log_Hr(
                                retaddr,
                                589LL,
                                (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                                (const char *)(unsigned int)v42);
                            }
LABEL_35:
                            Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)pulDeviceFamily);
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
                            return 0LL;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            588LL,
                            (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                            (const char *)(unsigned int)v41);
                          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)pulDeviceFamily);
                        }
                        goto LABEL_64;
                      }
                      v50 = 0LL;
                      wil::details::FeatureImpl<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::ReportUsage(
                        `wil::Feature<__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps>::GetImpl'::`2'::impl,
                        1u,
                        v19,
                        v20);
                      pulDeviceFamily[0] = 0;
                      RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
                      if ( pulDeviceFamily[0] == 3 || pulDeviceFamily[0] == 9 )
                      {
                        v54 = 0LL;
                        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                          &v53,
                          L"Windows.Internal.ShellExperience.SearchApp",
                          0x2Bu,
                          0x2Au);
                        v21 = v54;
                        v54 = 0LL;
                      }
                      else
                      {
                        v56 = 0LL;
                        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                          &hstringHeader,
                          L"Windows.Internal.ShellExperience.Cortana",
                          0x29u,
                          0x28u);
                        v21 = v56;
                        v56 = 0LL;
                      }
                      v22 = v49;
                      v23 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v49 + 48LL);
                      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
                      v24 = v23(v22, v21, &v50);
                      v7 = v24;
                      if ( v24 < 0 )
                      {
                        v46 = 569LL;
                      }
                      else
                      {
                        v25 = (_QWORD *)((char *)this + 624);
                        v26 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD))v50;
                        v27 = **v50;
                        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 78);
                        v24 = v27(v26, &GUID_3b810852_511f_4404_89ae_347bc2e8b561, (char *)this + 624);
                        v7 = v24;
                        if ( v24 >= 0 )
                        {
                          v53.Reserved.Reserved1 = CPenWorkspaceExperienceManager::OnCortanaShown;
                          *(_DWORD *)&v53.Reserved.Reserved2[8] = 0;
                          hstringHeader.Reserved.Reserved1 = this;
                          *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = *(_OWORD *)&v53.Reserved.Reserved1;
                          v28 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
                          if ( v28 )
                          {
                            v29 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaExperienceManager *>,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>::*)(Windows::Internal::Shell::Experience::ICortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,_lambda_35ad86ac594206264079c4876d11e370_,-1,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>,_lambda_35ad86ac594206264079c4876d11e370_,-1,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>(
                                    (__int64)v28,
                                    (__int64)&hstringHeader);
                          }
                          else
                          {
                            v29 = 0LL;
                          }
                          *(_QWORD *)pulDeviceFamily = v29;
                          v30 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v25 + 176LL))(
                                  *v25,
                                  v29,
                                  (char *)this + 632);
                          v7 = v30;
                          if ( v30 >= 0 )
                          {
                            v53.Reserved.Reserved1 = CPenWorkspaceExperienceManager::OnCortanaHidden;
                            *(_DWORD *)&v53.Reserved.Reserved2[8] = 0;
                            hstringHeader.Reserved.Reserved1 = this;
                            *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = *(_OWORD *)&v53.Reserved.Reserved1;
                            v31 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
                            if ( v31 )
                            {
                              v32 = (void *)Microsoft::WRL::Details::DelegateArgTraits<long (Windows::Foundation::ITypedEventHandler_impl<Windows::Foundation::Internal::AggregateType<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaExperienceManager *>,IInspectable *>::*)(Windows::Internal::Shell::Experience::ICortanaExperienceManager *,IInspectable *)>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_c2ba614df22a69e8c08ea204296c558e_,-1,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,IInspectable *>::DelegateInvokeHelper<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,_lambda_c2ba614df22a69e8c08ea204296c558e_,-1,Windows::Internal::Shell::Experience::ICortanaExperienceManager *,IInspectable *>(
                                              (__int64)v31,
                                              (__int64)&hstringHeader);
                            }
                            else
                            {
                              v32 = 0LL;
                            }
                            v53.Reserved.Reserved1 = v32;
                            v33 = (*(__int64 (__fastcall **)(_QWORD, void *, char *))(*(_QWORD *)*v25 + 192LL))(
                                    *v25,
                                    v32,
                                    (char *)this + 640);
                            v34 = v33;
                            if ( v33 < 0 )
                            {
                              wil::details::in1diag3::Return_Hr(
                                retaddr,
                                576LL,
                                (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                                (const char *)(unsigned int)v33);
                              if ( v32 )
                              {
                                (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
                              }
                              if ( v29 )
                              {
                                (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                              }
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
                              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
                              v7 = v34;
                              goto LABEL_66;
                            }
                            if ( v32 )
                            {
                              (*(void (__fastcall **)(void *))(*(_QWORD *)v32 + 16LL))(v32);
                            }
                            if ( v29 )
                            {
                              (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
                            }
                            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
                            goto LABEL_29;
                          }
                          wil::details::in1diag3::Return_Hr(
                            retaddr,
                            573LL,
                            (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                            (const char *)(unsigned int)v30);
                          _lambda_28acb87489551a820b16ad4caa530280_::~_lambda_28acb87489551a820b16ad4caa530280_((_lambda_28acb87489551a820b16ad4caa530280_ *)pulDeviceFamily);
LABEL_54:
                          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v50);
LABEL_64:
                          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v49);
                          goto LABEL_65;
                        }
                        v46 = 570LL;
                      }
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        v46,
                        (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
                        (const char *)(unsigned int)v24);
                      goto LABEL_54;
                    }
                    v45 = 549LL;
                  }
                }
              }
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v45,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
              (const char *)(unsigned int)v12);
LABEL_65:
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v47);
            goto LABEL_66;
          }
          v44 = 534LL;
        }
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v44,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    (const char *)(unsigned int)HostExperiencePriorityManipulator);
LABEL_66:
  wil::details::ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___::_ScopeExitFn__lambda_9911a8b65657a111d2a6f667c7f9cf6d___(&v51);
  return v7;
}
