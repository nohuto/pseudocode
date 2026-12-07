/*
 * XREFs of ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 * Callers:
 *     ?FocusHotkeyInvoked@CShoulderTapExperienceManager@@UEAAJXZ
 *     ?HideInternal@CVirtualTouchpadExperienceManager@@AEAAJXZ
 *     ?NotifyView@ShellExperienceView@Cortana@TwinUI@@UEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnViewHidden@CNetworkExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewHidden@CStartExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewShown@CNetworkExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ
 *     ?RaiseHideDeepLinkRequestedEvent@CControlCenterExperienceManager@@AEAAJPEAUHSTRING__@@_N@Z
 *     ?RaiseHideExperienceRequestedEvent@CActionCenterExperienceManager@@AEAAJ_N@Z
 *     ?RaiseHideExperienceRequestedEvent@CControlCenterExperienceManager@@AEAAJ_N_K11@Z
 *     ?RaisePropertyChangedEvent@CActionCenterExperienceManager@@AEAAJPEBG_N@Z
 *     ?RaisePropertyChangedEvent@CControlCenterExperienceManager@@AEAAJPEBG_N@Z
 *     ?RaisePropertyChangedEvent@CToastCenterExperienceManager@@AEAAJPEBG_N@Z
 *     ?RaiseStartAnimationEvent@CActionCenterExperienceManager@@AEAAJ_K00@Z
 *     ?RaiseStartAnimationEvent@CControlCenterExperienceManager@@AEAAJ_K00@Z
 *     ?Reactivate@CShoulderTapExperienceManager@@AEAAJ_N@Z
 *     ?ReactivateForDrag@CStartExperienceManager@@UEAAJ_K00@Z
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBG_N@Z
 *     ?ReactivateHelper@CStartExperienceManager@@AEAAJPEBGI@Z
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?StartAppClose@CScreenClippingExperienceManager@@AEAAJXZ
 *     ?Uncloack@CVirtualTouchpadExperienceManager@@AEAAJAEAVTouchpadLaunched@TouchpadControllerExperienceManagerTelemetry@@@Z
 *     _lambda_527ad20aa16d56b88e42a79a9a93120f_::operator()
 * Callees:
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Reactivate@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 *     ?StartActivity@Reactivate@SingleViewExperienceTelemetry@@QEAAXPEBG00@Z
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::__lambda_b534361c50cb4958853f48f5e7b1e06a_
 *     _lambda_b534361c50cb4958853f48f5e7b1e06a_::_lambda_b534361c50cb4958853f48f5e7b1e06a_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b534361c50cb4958853f48f5e7b1e06a___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall ExperienceManagerUtils::RaiseReactivatedEvent(
        ExperienceManagerUtils *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING string,
        HSTRING a6)
{
  const unsigned __int16 *StringRawBuffer; // rsi
  const unsigned __int16 *v10; // rdi
  const unsigned __int16 *v11; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v12; // rdx
  int v13; // eax
  int v14; // ebx
  int PropertySetSerializer; // eax
  HSTRING v16; // rbx
  __int64 (__fastcall *v17)(HSTRING, HSTRING, __int64 *); // rdi
  __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v22; // rdx
  HSTRING v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v25; // [rsp+40h] [rbp-C0h]
  int v26[2]; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING newString; // [rsp+50h] [rbp-B0h] BYREF
  int v28; // [rsp+58h] [rbp-A8h]
  __int64 v29; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v30[40]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v31[46]; // [rsp+1B0h] [rbp+B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+378h] [rbp+278h]

  v25 = (unsigned int)a2;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v10 = WindowsGetStringRawBuffer(a4, 0LL);
  v11 = WindowsGetStringRawBuffer(a3, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v30);
  v30[0] = &SingleViewExperienceTelemetry::Reactivate::`vftable';
  SingleViewExperienceTelemetry::Reactivate::StartActivity(
    (SingleViewExperienceTelemetry::Reactivate *)v30,
    v11,
    v10,
    StringRawBuffer);
  if ( !this || (v29 = ExperienceManagerUtils::WindowFromViewWrapper(this, v12)) == 0 )
  {
    v14 = -2147023496;
    goto LABEL_13;
  }
  v23 = string;
  newString = 0LL;
  v13 = Microsoft::WRL::Wrappers::HString::Set(&newString, &v23);
  v14 = v13;
  v28 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      156LL,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_12;
  }
  v24 = 0LL;
  if ( !a6 )
  {
    goto LABEL_8;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
  PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v23);
  v14 = PropertySetSerializer;
  if ( PropertySetSerializer < 0 )
  {
    v22 = 163LL;
  }
  else
  {
    v16 = v23;
    v17 = *(__int64 (__fastcall **)(HSTRING, HSTRING, __int64 *))(*(_QWORD *)v23 + 48LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v24);
    PropertySetSerializer = v17(v16, a6, &v24);
    v14 = PropertySetSerializer;
    if ( PropertySetSerializer >= 0 )
    {
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
LABEL_8:
      *(_QWORD *)v26 = 0LL;
      v18 = lambda_b534361c50cb4958853f48f5e7b1e06a_::_lambda_b534361c50cb4958853f48f5e7b1e06a_(
              v31,
              &v29,
              (const struct ExperienceManagerUtils::CopyableHString *)&newString,
              &v24,
              (__int64 *)v26,
              (__int64)v30);
      v14 = Windows::Internal::ComTaskPool::QueueTask__lambda_b534361c50cb4958853f48f5e7b1e06a___(
              v20,
              v19,
              v25,
              (__int64)v18);
      lambda_b534361c50cb4958853f48f5e7b1e06a_::__lambda_b534361c50cb4958853f48f5e7b1e06a_((__int64)v31);
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          205LL,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
          (const char *)(unsigned int)v14);
      }
      else
      {
        v14 = 0;
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v26);
      goto LABEL_11;
    }
    v22 = 164LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    (const char *)(unsigned int)PropertySetSerializer);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
LABEL_11:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease(&v24);
LABEL_12:
  WindowsDeleteString(newString);
  newString = 0LL;
LABEL_13:
  SingleViewExperienceTelemetry::Reactivate::~Reactivate((SingleViewExperienceTelemetry::Reactivate *)v30);
  return (unsigned int)v14;
}
