/*
 * XREFs of ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@UIJumpViewParams@JumpView@Shell@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIJumpViewParams@JumpView@Shell@Internal@1@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??$SetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJ0PEAPEAUIInspectable@@@Z0@Z
 *     ??0ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1ShowJumpViewActivity@JumpViewProvider@@QEAA@XZ
 *     ??4ShowJumpViewActivity@JumpViewProvider@@QEAAAEAV01@$$QEAV01@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TaskbarJumplistOnHover@@@details@wil@@QEAA_NXZ
 *     ?BeginJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ
 *     ?BeginTelemetryActivity@CJumpViewExperienceManager@@AEAA?AVShowJumpViewActivity@JumpViewProvider@@PEAUIJumpViewParams@JumpView@Shell@Internal@Windows@@@Z
 *     ?CancelJumpViewTelemetryTimeout@CJumpViewExperienceManager@@AEAAXXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ
 *     ?FireCancelledEvent@CJumpViewExperienceManager@@AEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsShowingOnHover@CJumpViewExperienceManager@@AEAA_NXZ
 *     ?JumpViewCancelledByAnotherInvoke@ShowJumpViewActivity@JumpViewProvider@@QEAAXXZ
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 *     ?ReportVisibility@?$consume_WindowsUdk_UI_Shell_IShellViewCoordinator@UIShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBW4ViewVisibility@Shell@UI@WindowsUdk@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z
 *     ?Split@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ
 *     ?StartMouseHoverHook@CJumpViewExperienceManager@@AEAAXXZ
 *     ?Stop@?$ActivityBase@VJumpViewProvider@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?TransferToCurrentThread@ShowJumpViewActivity@JumpViewProvider@@QEAA?AV12@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CJumpViewExperienceManager::Show(Microsoft::WRL::Wrappers::Details **this, HSTRING a2, HSTRING a3)
{
  Microsoft::WRL::Wrappers::Details **v4; // rdi
  int v5; // eax
  int v6; // edx
  Microsoft::WRL::Wrappers::Details **v7; // rsi
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  int v14; // ecx
  char v15; // si
  struct wil::details::IFailureCallback *v16; // rax
  _QWORD *v17; // rax
  int v18; // eax
  int v19; // eax
  HSTRING_HEADER *v20; // rax
  __int64 (__fastcall ***v21)(_QWORD, GUID *, __int64 *); // r8
  int v22; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  int *v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  HSTRING v28; // rbx
  HSTRING_HEADER *v29; // rax
  int v30; // edx
  _BYTE v31[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING v33; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING v34; // [rsp+58h] [rbp-A8h] BYREF
  int v35; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v36; // [rsp+64h] [rbp-9Ch] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-98h] BYREF
  __int64 v38; // [rsp+80h] [rbp-80h]
  _QWORD v39[40]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v40[320]; // [rsp+1D0h] [rbp+D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  v4 = this;
  v33 = a2;
  if ( *((_DWORD *)this + 48) != 2 )
  {
    if ( *(_DWORD *)this[74] == 1 )
    {
      v5 = Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(this[45], a2, a3);
      this = v4;
      if ( v5 )
      {
        CJumpViewExperienceManager::FireCancelledEvent((CJumpViewExperienceManager *)v4);
        JumpViewProvider::ShowJumpViewActivity::TransferToCurrentThread(
          (__int64)(v4 + 68),
          (struct wil::details::IFailureCallback *)v39);
        JumpViewProvider::ShowJumpViewActivity::JumpViewCancelledByAnotherInvoke((JumpViewProvider::ShowJumpViewActivity *)v39);
        CJumpViewExperienceManager::CancelJumpViewTelemetryTimeout((CJumpViewExperienceManager *)v4);
        wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (__int64)v39,
          v6);
        JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity((JumpViewProvider::ShowJumpViewActivity *)v39);
        this = v4;
      }
    }
    v7 = this + 45;
    v8 = Microsoft::WRL::Wrappers::HString::Set((HSTRING *)this + 45, &v33);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        420LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
      return v9;
    }
    v32 = 0LL;
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.Shell.JumpView.JumpViewParams",
      0x2Fu,
      0x2Eu);
    v11 = v38;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v32);
    v12 = Windows::Foundation::ActivateInstance<Windows::Internal::Shell::JumpView::IJumpViewParams>(v11, &v32);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 423LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v12);
LABEL_46:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v32);
      return v9;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, Microsoft::WRL::Wrappers::Details *))(*(_QWORD *)v32 + 56LL))(v32, *v7);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 424LL;
      goto LABEL_20;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 272LL))(v32, (__int64)v4 + 500);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 425LL;
      goto LABEL_20;
    }
    v12 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 304LL))(v32, &v35);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 428LL;
      goto LABEL_20;
    }
    v14 = 6;
    if ( v35 > 0 )
    {
      v14 = v35;
    }
    *((_DWORD *)v4 + 126) = v14;
    v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v32 + 320LL))(v32, v31);
    v9 = v12;
    if ( v12 < 0 )
    {
      v13 = 439LL;
      goto LABEL_20;
    }
    *((_BYTE *)v4 + 521) = v31[0] != 0;
    v15 = 0;
    JumpViewProvider::ShowJumpViewActivity::ShowJumpViewActivity((JumpViewProvider::ShowJumpViewActivity *)v40);
    if ( *(_DWORD *)v4[74] != 1 )
    {
      v16 = CJumpViewExperienceManager::BeginTelemetryActivity(
              (__int64)v4,
              (struct wil::details::IFailureCallback *)v39,
              v32);
      JumpViewProvider::ShowJumpViewActivity::operator=((__int64)v40, (__int64)v16);
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity((JumpViewProvider::ShowJumpViewActivity *)v39);
      v17 = JumpViewProvider::ShowJumpViewActivity::Split((__int64)v40, v39);
      JumpViewProvider::ShowJumpViewActivity::operator=((__int64)(v4 + 68), (__int64)v17);
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity((JumpViewProvider::ShowJumpViewActivity *)v39);
      v15 = 1;
    }
    CJumpViewExperienceManager::BeginJumpViewTelemetryTimeout(v4);
    v18 = CJumpViewExperienceManager::EnsureActivationArgs((HSTRING *)v4);
    v9 = v18;
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        454LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v18);
LABEL_45:
      JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity((JumpViewProvider::ShowJumpViewActivity *)v40);
      goto LABEL_46;
    }
    v34 = 0LL;
    v38 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v19 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
            v38,
            (__int64 *)&v34);
    v9 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        457LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v19);
LABEL_44:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v34);
      goto LABEL_45;
    }
    v33 = v34;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v33);
    v20 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            &hstringHeader,
            (const WCHAR **)&JumpViewExperienceEvents::Param_LaunchArgumentString);
    v22 = Windows::Internal::ShellHelpers::PropertySetHelper::SetValue<HSTRING__ *>(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v33,
            (HSTRING)v20[1].Reserved.Reserved1,
            v21,
            (__int64)a2);
    v9 = v22;
    if ( v22 < 0 )
    {
      v26 = 459LL;
LABEL_43:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v26,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
        (const char *)(unsigned int)v22);
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v33);
      goto LABEL_44;
    }
    if ( *((_DWORD *)v4 + 48) )
    {
      v22 = CSingleViewShellExperience::NavigateView((__int64)(v4 + 19), 3u);
      v9 = v22;
      if ( v22 < 0 )
      {
        v26 = 487LL;
        goto LABEL_43;
      }
      v28 = v34;
      v29 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              &hstringHeader,
              (const WCHAR **)&JumpViewExperienceEvents::NotifyLaunchArguments);
      v22 = ExperienceManagerUtils::RaiseReactivatedEvent(
              v4[22],
              (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)*((unsigned int *)v4 + 70),
              (HSTRING)v4[20],
              (HSTRING)v4[21],
              (HSTRING)v29[1].Reserved.Reserved1,
              v28);
      v9 = v22;
      if ( v22 < 0 )
      {
        v26 = 489LL;
        goto LABEL_43;
      }
      *((_BYTE *)v4 + 520) = 1;
    }
    else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::__private_IsEnabled(
                `wil::Feature<__WilFeatureTraits_Feature_TaskbarJumplistOnHover>::GetImpl'::`2'::impl,
                v23,
                v24,
                v25) )
    {
      if ( CJumpViewExperienceManager::IsShowingOnHover((CJumpViewExperienceManager *)v4) )
      {
        v22 = CSingleViewShellExperience::Show(
                v27,
                (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)1);
        v9 = v22;
        if ( v22 < 0 )
        {
          v26 = 469LL;
          goto LABEL_43;
        }
        CJumpViewExperienceManager::StartMouseHoverHook((CJumpViewExperienceManager *)v4);
      }
      else
      {
        v22 = CSingleViewShellExperience::Show(
                v27,
                *((_BYTE *)v4 + 521) == 0 ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4 : 0);
        v9 = v22;
        if ( v22 < 0 )
        {
          v26 = 475LL;
          goto LABEL_43;
        }
      }
    }
    else
    {
      v22 = CSingleViewShellExperience::Show(
              (__int64)(v4 + 19),
              *((_BYTE *)v4 + 521) == 0 ? (struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)4 : 0);
      v9 = v22;
      if ( v22 < 0 )
      {
        v26 = 481LL;
        goto LABEL_43;
      }
    }
    v36 = 0;
    winrt::impl::consume_WindowsUdk_UI_Shell_IShellViewCoordinator<winrt::WindowsUdk::UI::Shell::IShellViewCoordinator>::ReportVisibility(
      v4 + 109,
      &v36);
    if ( v15 )
    {
      wil::ActivityBase<JumpViewProvider,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v40,
        v30);
    }
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v33);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((__int64 *)&v34);
    JumpViewProvider::ShowJumpViewActivity::~ShowJumpViewActivity((JumpViewProvider::ShowJumpViewActivity *)v40);
    Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v32);
  }
  return 0LL;
}
