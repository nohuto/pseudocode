/*
 * XREFs of ?_ShowAsViewModeWorker@CAppViewManager@@AEAAJPEAUIViewEventArgsForShowAsViewMode@ViewManagerInterop@Shell@Internal@Windows@@PEAUIPresentationRequestedArgs@@@Z
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_IAsyncCallback::_)(long)_::DelegateInvokeHelper_IAsyncCallback__lambda_e0406ff635fb08f1c21915f069992ce2___1_long_::Invoke
 * Callees:
 *     ??$?0$0DO@@StringReference@Internal@Windows@@QEAA@AEAY0DO@$$CBG@Z
 *     ??$ActivateInstance@V?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$As@UIPropertySet@Collections@Foundation@Windows@@@?$ComPtr@UIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ??$SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z
 *     ??$SetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJIPEAPEAUIInspectable@@@ZI@Z
 *     ??0?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIAsyncCallback@@@WRL@Microsoft@@QEAA@XZ
 *     ??0EnterCompactOverlayModeForView@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??1EnterCompactOverlayModeForView@CAppViewManagerTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4EnterCompactOverlayModeForView@CAppViewManagerTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_ShowViewAsyncWorker@CAppViewManager@@AEAAJPEAUHWND__@@0AEBUShowViewAsyncOptions@1@PEAUIPropertySet@Collections@Foundation@Windows@@PEAUIAsyncCallback@@PEAUIPresentationRequestedArgs@@@Z
 *     ?CreateFromValueSet@PropertySetHelper@ShellHelpers@Internal@Windows@@SAJAEAV1234@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullScreenModeDisabledForView@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsWindowManagerIDKEnabledForSKU@WindowManagement@ApplicationModel@Internal@Windows@@YA_NXZ
 *     ?MoveTryPositionPropertiesToPropertySet@@YAJPEAUHWND__@@AEAVPropertySetHelper@ShellHelpers@Internal@Windows@@@Z
 *     ?Remove@PropertySetHelper@ShellHelpers@Internal@Windows@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetSizeHintHeight@ViewModePreferencesHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@M@Z
 *     ?SetSizeHintWidth@ViewModePreferencesHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@M@Z
 *     ?SetTargetPresenterKind@ViewModePreferencesHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4ApplicationWindowPresenterKindInternal@WindowingEnvironment@ApplicationModel@45@@Z
 *     ?SetTargetViewMode@ViewModePreferencesHelpers@@YAJAEAVPropertySetHelper@ShellHelpers@Internal@Windows@@W4ApplicationViewMode@ViewManagement@UI@5@@Z
 *     ?StartActivity@EnterCompactOverlayModeForView@CAppViewManagerTelemetry@@QEAAXPEBGW4CompactOverlayEnterStyle@@@Z
 *     ?Stop@?$ActivityBase@VCAppManagerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?WindowFromViewWrapper@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAPEAUHWND__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=28
__int64 __fastcall CAppViewManager::_ShowAsViewModeWorker(
        IUnknown **this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *a2,
        struct IPresentationRequestedArgs *a3)
{
  float v3; // xmm2_4
  unsigned int v7; // r15d
  __int64 (__fastcall *v8)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __int64 (__fastcall *v12)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **); // rbx
  int v13; // eax
  __int64 v14; // rdx
  Windows::Internal::ApplicationModel::WindowManagement *v15; // rcx
  __int64 (__fastcall *v16)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, void **); // rbx
  int v17; // eax
  wil::details::in1diag3 *v18; // rcx
  __int64 v19; // rdx
  Windows::Internal::ApplicationModel::WindowManagement *v20; // rcx
  __int64 (__fastcall *v21)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, HSTRING *); // rbx
  int v22; // eax
  HSTRING v23; // rbx
  __int64 (__fastcall *v24)(HSTRING, void **); // rdi
  int v25; // eax
  __int64 v26; // rdx
  void *v27; // rbx
  const unsigned __int16 *v28; // rdx
  __int64 (__fastcall ***v29)(_QWORD, GUID *, __int64 *); // r8
  int v30; // eax
  __int64 v31; // rdx
  __int64 (__fastcall *v32)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, LPVOID *); // rbx
  int v33; // eax
  LPVOID v34; // rbx
  __int64 (__fastcall *v35)(LPVOID, __int64 *); // rdi
  int v36; // eax
  int v37; // ebx
  HWND v38; // r14
  HRESULT v39; // eax
  void *v40; // rbx
  __int64 (__fastcall *v41)(void *, HWND, HSTRING *); // rdi
  int v42; // eax
  HSTRING v43; // rbx
  int (__fastcall *v44)(HSTRING, GUID *, void **); // rdi
  struct IApplicationView *v45; // rdx
  __int64 v46; // r8
  int *v47; // r9
  bool v48; // di
  int v49; // eax
  __int64 *p_ppvOut; // rcx
  __int64 *v51; // rcx
  HRESULT v52; // eax
  void *v53; // rbx
  __int64 (__fastcall *v54)(void *, HWND, HSTRING *); // rdi
  int v55; // eax
  HSTRING v56; // rbx
  __int64 (__fastcall *v57)(HSTRING, HSTRING_HEADER *); // rdi
  int v58; // eax
  PVOID Reserved1; // rbx
  int v60; // eax
  __int64 v61; // rdx
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v62; // rdx
  struct Windows::Internal::ShellHelpers::PropertySetHelper *v63; // rdx
  int v64; // eax
  BOOL v65; // edx
  __int64 v66; // rdx
  HWND v67; // rax
  HWND v68; // rbx
  int v69; // eax
  int v70; // eax
  __int64 v71; // rdx
  __int64 *v72; // rax
  int v73; // eax
  int v74; // eax
  __int64 (__fastcall ***v75)(_QWORD, GUID *, __int64 *); // r8
  int v76; // eax
  __int64 v77; // rdx
  __int64 (__fastcall ***v78)(_QWORD, GUID *, __int64 *); // r8
  __int64 (__fastcall ***v79)(_QWORD, GUID *, __int64 *); // r8
  __int64 (__fastcall ***v80)(_QWORD, GUID *, __int64 *); // r8
  char v81; // di
  __int64 (__fastcall ***v82)(_QWORD, GUID *, __int64 *); // r8
  __int64 (__fastcall ***v83)(_QWORD, GUID *, __int64 *); // r8
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v84; // rbx
  __int64 (__fastcall *v85)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *); // rdi
  int v86; // eax
  __int64 v87; // rdx
  HRESULT v88; // eax
  __int64 v89; // rdx
  LPVOID v90; // rbx
  __int64 (__fastcall *v91)(LPVOID, void *, GUID *, __int64 *); // rdi
  int ppv; // [rsp+20h] [rbp-E0h]
  void *v94; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v96; // [rsp+50h] [rbp-B0h] BYREF
  void *ppvOut; // [rsp+58h] [rbp-A8h] BYREF
  void *v98; // [rsp+60h] [rbp-A0h] BYREF
  __int64 (__fastcall ***v99)(_QWORD, GUID *, __int64 *); // [rsp+68h] [rbp-98h] BYREF
  __int64 v100; // [rsp+70h] [rbp-90h] BYREF
  LPVOID v101; // [rsp+78h] [rbp-88h] BYREF
  int v102; // [rsp+80h] [rbp-80h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v103; // [rsp+88h] [rbp-78h] BYREF
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v104; // [rsp+90h] [rbp-70h] BYREF
  HWND v105; // [rsp+98h] [rbp-68h] BYREF
  int v106; // [rsp+A0h] [rbp-60h] BYREF
  HWND v107; // [rsp+A8h] [rbp-58h] BYREF
  HSTRING_HEADER v108; // [rsp+B0h] [rbp-50h] BYREF
  HSTRING v109; // [rsp+C8h] [rbp-38h]
  HSTRING_HEADER hstringHeader; // [rsp+D0h] [rbp-30h] BYREF
  HSTRING v111; // [rsp+E8h] [rbp-18h]
  volatile signed __int32 *v112[40]; // [rsp+F0h] [rbp-10h] BYREF
  volatile signed __int32 *v113[40]; // [rsp+230h] [rbp+130h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+3B8h] [rbp+2B8h]

  v7 = 0;
  v103 = 0LL;
  v8 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)a2 + 48LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v103);
  v9 = v8(a2, &v103);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v9 = WindowFromViewWrapper(
           (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v103,
           &v105);
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 2040LL;
      goto LABEL_5;
    }
    v104 = 0LL;
    v12 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper **))(*(_QWORD *)a2 + 56LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v104);
    v13 = v12(a2, &v104);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 2044LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v13);
LABEL_164:
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v104);
      goto LABEL_165;
    }
    v13 = WindowFromViewWrapper(
            (__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, GUID *, __int64 *))v104,
            &v107);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 2045LL;
      goto LABEL_12;
    }
    v102 = 0;
    v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, int *))(*(_QWORD *)a2 + 72LL))(
            a2,
            &v102);
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 2048LL;
      goto LABEL_12;
    }
    if ( (unsigned int)(v102 - 1) > 1 )
    {
      v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)a2 + 64LL))(
              a2,
              &v99);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 2096LL;
        goto LABEL_12;
      }
      v108.Reserved.Reserved1 = 0LL;
      *(_DWORD *)&v108.Reserved.Reserved2[8] = 0;
      *(_QWORD *)&v108.Reserved.Reserved2[16] = 0LL;
      v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, HSTRING_HEADER *))(*(_QWORD *)a2 + 80LL))(
              a2,
              &v108);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 2099LL;
        goto LABEL_12;
      }
      v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, char *))(*(_QWORD *)a2 + 88LL))(
              a2,
              &v108.Reserved.Reserved2[4]);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 2100LL;
        goto LABEL_12;
      }
      v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, char *))(*(_QWORD *)a2 + 112LL))(
              a2,
              &v108.Reserved.Reserved2[8]);
      v10 = v13;
      if ( v13 < 0 )
      {
        v14 = 2101LL;
        goto LABEL_12;
      }
      if ( !Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(v15) )
      {
LABEL_29:
        v13 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, int *))(*(_QWORD *)a2 + 96LL))(
                a2,
                &v106);
        v10 = v13;
        if ( v13 < 0 )
        {
          v14 = 2113LL;
          goto LABEL_12;
        }
        v96 = 0LL;
        if ( Windows::Internal::ApplicationModel::WindowManagement::IsWindowManagerIDKEnabledForSKU(v20) )
        {
          string = 0LL;
          v21 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, HSTRING *))a2;
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&string);
          v22 = v21(a2, &GUID_96c11dea_68de_44ef_a7f7_3aa869663d57, &string);
          v10 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2120LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
              (const char *)(unsigned int)v22);
LABEL_40:
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&string);
LABEL_104:
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v96);
            goto LABEL_164;
          }
          ppvOut = 0LL;
          v23 = string;
          v24 = *(__int64 (__fastcall **)(HSTRING, void **))(*(_QWORD *)string + 56LL);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
          v25 = v24(v23, &ppvOut);
          v10 = v25;
          if ( v25 < 0 )
          {
            v26 = 2123LL;
LABEL_39:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v26,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
              (const char *)(unsigned int)v25);
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
            goto LABEL_40;
          }
          v27 = ppvOut;
          if ( !ppvOut )
          {
            v111 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(
              &hstringHeader,
              L"Windows.Foundation.Collections.ValueSet",
              0x28u,
              0x27u);
            v25 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
                    (__int64)v111,
                    (__int64 *)&ppvOut);
            v10 = v25;
            if ( v25 < 0 )
            {
              v26 = 2126LL;
              goto LABEL_39;
            }
            v27 = ppvOut;
          }
          v94 = v27;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v94);
          v94 = 0LL;
          v98 = 0LL;
          v96 = (struct Windows::Foundation::Collections::IPropertySet *)v27;
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v98);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
          Windows::Internal::ShellHelpers::PropertySetHelper::Remove(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
            v28);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&string);
        }
        else
        {
          v30 = Windows::Internal::ShellHelpers::PropertySetHelper::CreateFromValueSet((struct Windows::Internal::ShellHelpers::PropertySetHelper *)&v96);
          v10 = v30;
          if ( v30 < 0 )
          {
            v31 = 2136LL;
            goto LABEL_45;
          }
        }
        v111 = 0LL;
        Microsoft::WRL::Wrappers::HStringReference::CreateReference(
          &hstringHeader,
          L"ClientRequestedNavigationType",
          0x1Eu,
          0x1Du);
        v30 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned int>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
                v111,
                v29,
                2u);
        v10 = v30;
        if ( v30 < 0 )
        {
          v31 = 2139LL;
LABEL_45:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v31,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v30);
          goto LABEL_104;
        }
        v101 = 0LL;
        v32 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, LPVOID *))a2;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v101);
        v33 = v32(a2, &GUID_ca746cf0_7375_4d7a_9d29_6c72d8b5e684, &v101);
        if ( v33 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            2147LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v33,
            ppv);
        }
        v100 = 0LL;
        v34 = v101;
        v35 = *(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v101 + 48LL);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v100);
        v36 = v35(v34, &v100);
        v10 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2150LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v36);
LABEL_103:
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v100);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v101);
          goto LABEL_104;
        }
        v37 = 0;
        if ( v100 && (*(int (__fastcall **)(__int64, void **))(*(_QWORD *)v100 + 48LL))(v100, &ppvOut) >= 0 )
        {
          v37 = (int)ppvOut;
          if ( (_DWORD)ppvOut )
          {
            if ( (_DWORD)ppvOut == 1 )
            {
              LODWORD(v99) = 1;
            }
          }
          else
          {
            LODWORD(v99) = 0;
          }
        }
        CAppViewManagerTelemetry::EnterCompactOverlayModeForView::EnterCompactOverlayModeForView((CAppViewManagerTelemetry::EnterCompactOverlayModeForView *)v112);
        v38 = v105;
        if ( v37 == 2 )
        {
          ppvOut = 0LL;
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
          v39 = IUnknown_QueryService(
                  this[15],
                  &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                  &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                  &ppvOut);
          v10 = v39;
          if ( v39 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2180LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
              (const char *)(unsigned int)v39);
LABEL_68:
            p_ppvOut = (__int64 *)&ppvOut;
LABEL_69:
            Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(p_ppvOut);
LABEL_102:
            CAppViewManagerTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v112);
            goto LABEL_103;
          }
          string = 0LL;
          v40 = ppvOut;
          v41 = *(__int64 (__fastcall **)(void *, HWND, HSTRING *))(*(_QWORD *)ppvOut + 48LL);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&string);
          v42 = v41(v40, v38, &string);
          v10 = v42;
          if ( v42 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              2183LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
              (const char *)(unsigned int)v42);
LABEL_67:
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&string);
            goto LABEL_68;
          }
          v94 = 0LL;
          v43 = string;
          v44 = **(int (__fastcall ***)(HSTRING, GUID *, void **))string;
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v94);
          if ( v44(v43, &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b, &v94) < 0
            || FullScreenPositionerHelpers::IsFullScreenModeDisabledForView(
                 (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))string,
                 v45,
                 v46,
                 v47) )
          {
            v48 = 0;
          }
          else
          {
            v48 = 1;
            v49 = ViewModePreferencesHelpers::SetTargetPresenterKind(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
                    2u);
            v10 = v49;
            if ( v49 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                2191LL,
                (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
                (const char *)(unsigned int)v49);
              Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v94);
              goto LABEL_67;
            }
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v94);
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&string);
          v51 = (__int64 *)&ppvOut;
LABEL_95:
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(v51);
          if ( !v48 )
          {
            v64 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, __int64))(*(_QWORD *)a2 + 104LL))(
                    a2,
                    1LL);
            v10 = v64;
            if ( v64 < 0 )
            {
              v66 = 2252LL;
LABEL_101:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v66,
                (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
                (const char *)(unsigned int)v64);
              goto LABEL_102;
            }
            goto LABEL_114;
          }
LABEL_106:
          v98 = a2;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v98);
          v94 = a2;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v94);
          v67 = (HWND)operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
          v68 = v67;
          if ( v67 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAsyncCallback>((__int64)v67);
            *((_QWORD *)v68 + 2) = 0LL;
            if ( v68 + 4 != (HWND)&v94 )
            {
              *((_QWORD *)v68 + 2) = a2;
              v94 = 0LL;
            }
            *(_QWORD *)v68 = off_1807CFD80;
          }
          else
          {
            v68 = 0LL;
          }
          v105 = v68;
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
          v69 = CAppViewManager::_ShowViewAsyncWorker(
                  (CAppViewManager *)this,
                  v38,
                  v107,
                  (const struct CAppViewManager::ShowViewAsyncOptions *)&v108,
                  v96,
                  (struct IAsyncCallback *)v68,
                  a3);
          if ( v69 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2248LL,
              (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
              (const char *)(unsigned int)v69);
          }
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v105);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v98);
LABEL_114:
          if ( *v112[6] == 1 )
          {
            wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
              (__int64 *)v112,
              v65);
          }
          CAppViewManagerTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v112);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v100);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v101);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v96);
          goto LABEL_163;
        }
        if ( (_DWORD)v99 != 1 )
        {
          if ( !(_DWORD)v99 )
          {
            v64 = ViewModePreferencesHelpers::SetTargetViewMode(
                    (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
                    0);
            v10 = v64;
            if ( v64 < 0 )
            {
              v66 = 2223LL;
              goto LABEL_101;
            }
            MoveTryPositionPropertiesToPropertySet(
              v38,
              (struct Windows::Internal::ShellHelpers::PropertySetHelper *)&v96);
          }
          goto LABEL_106;
        }
        v94 = 0LL;
        Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v94);
        v52 = IUnknown_QueryService(
                this[15],
                &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
                &v94);
        v10 = v52;
        if ( v52 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2197LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v52);
LABEL_93:
          p_ppvOut = (__int64 *)&v94;
          goto LABEL_69;
        }
        string = 0LL;
        v53 = v94;
        v54 = *(__int64 (__fastcall **)(void *, HWND, HSTRING *))(*(_QWORD *)v94 + 48LL);
        Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&string);
        v55 = v54(v53, v38, &string);
        v10 = v55;
        if ( v55 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2200LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v55);
LABEL_92:
          Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&string);
          goto LABEL_93;
        }
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        v56 = string;
        v57 = *(__int64 (__fastcall **)(HSTRING, HSTRING_HEADER *))(*(_QWORD *)string + 136LL);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        v58 = v57(v56, &hstringHeader);
        v10 = v58;
        if ( v58 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            2202LL,
            (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
            (const char *)(unsigned int)v58);
LABEL_91:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
          goto LABEL_92;
        }
        LOBYTE(v7) = v107 != v38;
        Reserved1 = hstringHeader.Reserved.Reserved1;
        wil::ActivityBase<CAppManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CAppManagerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
          (struct wil::details::IFailureCallback *)v113,
          (__int64)"EnterCompactOverlayModeForView");
        v113[0] = (volatile signed __int32 *)&CAppViewManagerTelemetry::EnterCompactOverlayModeForView::`vftable';
        CAppViewManagerTelemetry::EnterCompactOverlayModeForView::StartActivity(
          (__int64)v113,
          (__int64)Reserved1,
          v7 ^ 1);
        CAppViewManagerTelemetry::EnterCompactOverlayModeForView::operator=((__int64)v112, (__int64)v113);
        CAppViewManagerTelemetry::EnterCompactOverlayModeForView::~EnterCompactOverlayModeForView(v113);
        v98 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v98);
        v60 = IUnknown_QueryService(
                this[15],
                &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                &GUID_4d20c9ad_7836_4782_add6_8d92387ee831,
                &v98);
        v10 = v60;
        if ( v60 >= 0 )
        {
          v60 = (*(__int64 (__fastcall **)(void *, HSTRING, _QWORD, void **))(*(_QWORD *)v98 + 96LL))(
                  v98,
                  string,
                  v7,
                  &ppvOut);
          v10 = v60;
          if ( v60 >= 0 )
          {
            v48 = (_DWORD)ppvOut != 0;
            if ( (_DWORD)ppvOut )
            {
              v60 = ViewModePreferencesHelpers::SetTargetViewMode(
                      (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
                      (unsigned int)v99);
              v10 = v60;
              if ( v60 < 0 )
              {
                v61 = 2215LL;
                goto LABEL_90;
              }
              v60 = ViewModePreferencesHelpers::SetSizeHintWidth((ViewModePreferencesHelpers *)&v96, v62, v3);
              v10 = v60;
              if ( v60 < 0 )
              {
                v61 = 2216LL;
                goto LABEL_90;
              }
              v60 = ViewModePreferencesHelpers::SetSizeHintHeight((ViewModePreferencesHelpers *)&v96, v63, v3);
              v10 = v60;
              if ( v60 < 0 )
              {
                v61 = 2217LL;
                goto LABEL_90;
              }
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v98);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
            Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&string);
            v51 = (__int64 *)&v94;
            goto LABEL_95;
          }
          v61 = 2210LL;
        }
        else
        {
          v61 = 2207LL;
        }
LABEL_90:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v61,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v60);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v98);
        goto LABEL_91;
      }
      v94 = 0LL;
      v16 = **(__int64 (__fastcall ***)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, GUID *, void **))a2;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
      v17 = v16(a2, &GUID_0aeab5ac_7d83_4aa1_9fca_917d7d7bc43f, &v94);
      v18 = retaddr;
      if ( v17 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(void *, char *))(*(_QWORD *)v94 + 48LL))(v94, &v108.Reserved.Reserved2[16]);
        v18 = retaddr;
        if ( v17 >= 0 )
        {
LABEL_28:
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
          goto LABEL_29;
        }
        v19 = 2108LL;
      }
      else
      {
        v19 = 2106LL;
      }
      wil::details::in1diag3::_Log_Hr(
        v18,
        v19,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v17);
      goto LABEL_28;
    }
    v98 = 0LL;
    v70 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
            (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v104,
            (__int64 *)&v98);
    v10 = v70;
    if ( v70 < 0 )
    {
      v71 = 2053LL;
LABEL_121:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v71,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v70);
LABEL_161:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v98);
      goto LABEL_164;
    }
    v70 = (*(__int64 (__fastcall **)(void *, void **))(*(_QWORD *)v98 + 48LL))(v98, &ppvOut);
    v10 = v70;
    if ( v70 < 0 )
    {
      v71 = 2055LL;
      goto LABEL_121;
    }
    v99 = 0LL;
    v72 = (__int64 *)Windows::Internal::StringReference::StringReference(
                       (HSTRING *)&v108,
                       L"Windows.Internal.Shell.ModalExperience.ModalExperienceOptions");
    v73 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>>(
            *v72,
            (__int64 *)&v99);
    v10 = v73;
    if ( v73 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2061LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v73);
LABEL_160:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v99);
      goto LABEL_161;
    }
    v94 = 0LL;
    v74 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ModalExperience::IModalExperienceDefaultOptions>::As<Windows::Foundation::Collections::IPropertySet>(
            &v99,
            (__int64 *)&v94);
    v10 = v74;
    if ( v74 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2064LL,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v74);
LABEL_159:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
      goto LABEL_160;
    }
    v96 = (struct Windows::Foundation::Collections::IPropertySet *)v94;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v96);
    v109 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v108,
      L"ModalExperienceOption.ShouldDisplayFullscreen",
      0x2Eu,
      0x2Du);
    v76 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
            v109,
            v75,
            0);
    v10 = v76;
    if ( v76 < 0 )
    {
      v77 = 2067LL;
LABEL_144:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v77,
        (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
        (const char *)(unsigned int)v76);
LABEL_158:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v96);
      goto LABEL_159;
    }
    v109 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v108,
      L"ModalExperienceOption.SuppressSplashscreen",
      0x2Bu,
      0x2Au);
    v76 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
            v109,
            v78,
            1);
    v10 = v76;
    if ( v76 < 0 )
    {
      v77 = 2068LL;
      goto LABEL_144;
    }
    v109 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v108,
      L"ModalExperienceOption.SuppressTitleBar",
      0x27u,
      0x26u);
    v76 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
            v109,
            v79,
            0);
    v10 = v76;
    if ( v76 < 0 )
    {
      v77 = 2069LL;
      goto LABEL_144;
    }
    v109 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v108,
      L"ModalExperienceOption.LinkAsTreeNode",
      0x25u,
      0x24u);
    v76 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
            v109,
            v80,
            1);
    v10 = v76;
    if ( v76 < 0 )
    {
      v77 = 2070LL;
      goto LABEL_144;
    }
    v81 = v102 == 1;
    v109 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v108,
      L"ModalExperienceOption.DismissOnIdle",
      0x24u,
      0x23u);
    v76 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
            v109,
            v82,
            v81);
    v10 = v76;
    if ( v76 < 0 )
    {
      v77 = 2073LL;
      goto LABEL_144;
    }
    v109 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v108,
      L"ModalExperienceOption.ShouldLightDismiss",
      0x29u,
      0x28u);
    v76 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<unsigned char>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v96,
            v109,
            v83,
            v81);
    v10 = v76;
    if ( v76 < 0 )
    {
      v77 = 2074LL;
      goto LABEL_144;
    }
    v76 = (*(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewEventArgsForShowAsViewMode *, HWND *))(*(_QWORD *)a2 + 96LL))(
            a2,
            &v105);
    v10 = v76;
    if ( v76 < 0 )
    {
      v77 = 2077LL;
      goto LABEL_144;
    }
    v76 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HWND))(*v99)[6])(v99, v105);
    v10 = v76;
    if ( v76 < 0 )
    {
      v77 = 2078LL;
      goto LABEL_144;
    }
    v76 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), _QWORD))(*v99)[10])(v99, 0LL);
    v10 = v76;
    if ( v76 < 0 )
    {
      v77 = 2079LL;
      goto LABEL_144;
    }
    string = 0LL;
    v84 = v103;
    v85 = *(__int64 (__fastcall **)(struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, HSTRING *))(*(_QWORD *)v103 + 480LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v86 = v85(v84, &string);
    v10 = v86;
    if ( v86 >= 0 )
    {
      v86 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), HSTRING))(*v99)[12])(
              v99,
              string);
      v10 = v86;
      if ( v86 >= 0 )
      {
        v100 = 0LL;
        v101 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v101);
        v88 = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 0x404u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, &v101);
        v10 = v88;
        if ( v88 >= 0 )
        {
          v90 = v101;
          v91 = *(__int64 (__fastcall **)(LPVOID, void *, GUID *, __int64 *))(*(_QWORD *)v101 + 24LL);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v100);
          v88 = v91(v90, &unk_180886C70, &GUID_73ef35c2_3adf_4ac8_8383_0850e26e9683, &v100);
          v10 = v88;
          if ( v88 >= 0 )
          {
            v88 = (*(__int64 (__fastcall **)(__int64, struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *, _QWORD, __int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*(_QWORD *)v100 + 48LL))(
                    v100,
                    v103,
                    (unsigned int)ppvOut,
                    v99);
            v10 = v88;
            if ( v88 >= 0 )
            {
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v101);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v100);
              WindowsDeleteString(string);
              string = 0LL;
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v96);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v94);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v99);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v98);
LABEL_163:
              v10 = 0;
              goto LABEL_164;
            }
            v89 = 2091LL;
          }
          else
          {
            v89 = 2089LL;
          }
        }
        else
        {
          v89 = 2088LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v89,
          (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
          (const char *)(unsigned int)v88);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v101);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v100);
        goto LABEL_157;
      }
      v87 = 2083LL;
    }
    else
    {
      v87 = 2082LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v87,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v86);
LABEL_157:
    WindowsDeleteString(string);
    string = 0LL;
    goto LABEL_158;
  }
  v11 = 2039LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\appviewmanager.cpp",
    (const char *)(unsigned int)v9);
LABEL_165:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v103);
  return v10;
}
