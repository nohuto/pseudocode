/*
 * XREFs of ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z
 * Callers:
 *     ?FocusHotkeyInvoked@CSoftLandingExperienceManager@@UEAAJXZ
 *     ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z
 *     ?NotifyNotesThumbnailChange@CPenWorkspaceExperienceManager@@EEAAJIPEAE@Z
 *     ?NotifyRequestFocusChange@CPenWorkspaceExperienceManager@@EEAAJPEAH@Z
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z
 *     ?OnRawInput@CSoftLandingExperienceManager@@AEAAJXZ
 *     ?OnViewShown@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?OnViewUncloaking@CSharePickerExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?Reactivate@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@1@Z
 *     ?ReactivateApp@CPenWorkspaceExperienceManager@@AEAAJPEBG@Z
 *     ?SendDeviceSize@CInputDialExperienceManager@@AEAAJUtagRECT@@@Z
 *     ?SendFontFilePath@CInputDialExperienceManager@@AEAAJPEBG@Z
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z
 *     ?SendOnScreenPositionUpdate@CInputDialExperienceManager@@AEAAJUtagPOINT@@@Z
 *     ?SendReactivateEvent@CInputDialExperienceManager@@AEAAJPEBGH@Z
 *     ?StartDismiss@CPenWorkspaceExperienceManager@@AEAAJXZ
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z
 *     ??0?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1Reactivate@SingleViewExperienceTelemetry@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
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

// Hidden C++ exception states: #wind=5
__int64 __fastcall ExperienceManagerUtils::RaiseReactivatedEvent(
        int (__fastcall ***this)(ExperienceManagerUtils *, GUID *, __int64 *),
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING string,
        HSTRING a6,
        IUnknown *a7)
{
  const unsigned __int16 *StringRawBuffer; // rsi
  const unsigned __int16 *v11; // rdi
  const unsigned __int16 *v12; // rbx
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v13; // rdx
  int v14; // eax
  int v15; // ebx
  int PropertySetSerializer; // eax
  __int64 v17; // rdx
  HSTRING v18; // rbx
  __int64 (__fastcall *v19)(HSTRING, HSTRING, __int64 *); // rdi
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  __int64 *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  HSTRING v27; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v28; // [rsp+38h] [rbp-C8h] BYREF
  HSTRING newString; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h] BYREF
  _FILETIME v32; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-A0h]
  IUnknown *v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  volatile signed __int32 *v36[40]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v37[46]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v33 = (unsigned int)a2;
  v27 = string;
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  v11 = WindowsGetStringRawBuffer(a4, 0LL);
  v12 = WindowsGetStringRawBuffer(a3, 0LL);
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SingleViewExperienceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v36);
  v36[0] = (volatile signed __int32 *)&SingleViewExperienceTelemetry::Reactivate::`vftable';
  SingleViewExperienceTelemetry::Reactivate::StartActivity(
    (SingleViewExperienceTelemetry::Reactivate *)v36,
    v12,
    v11,
    StringRawBuffer);
  if ( !this || (v35 = ExperienceManagerUtils::WindowFromViewWrapper(this, v13)) == 0 )
  {
    v15 = -2147023496;
    goto LABEL_22;
  }
  newString = 0LL;
  v14 = Microsoft::WRL::Wrappers::HString::Set(&newString, &v27);
  v15 = v14;
  v30 = v14;
  if ( v14 >= 0 )
  {
    v28 = 0LL;
    if ( a6 )
    {
      v27 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
      PropertySetSerializer = RoCreatePropertySetSerializer((__int64)&v27);
      v15 = PropertySetSerializer;
      if ( PropertySetSerializer < 0 )
      {
        v17 = 163LL;
LABEL_9:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v17,
          (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
          (const char *)(unsigned int)PropertySetSerializer);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_10:
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v28);
        goto LABEL_5;
      }
      v18 = v27;
      v19 = *(__int64 (__fastcall **)(HSTRING, HSTRING, __int64 *))(*(_QWORD *)v27 + 48LL);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v28);
      PropertySetSerializer = v19(v18, a6, &v28);
      v15 = PropertySetSerializer;
      if ( PropertySetSerializer < 0 )
      {
        v17 = 164LL;
        goto LABEL_9;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
    }
    v31 = 0LL;
    if ( a7
      && (v32.dwLowDateTime = 2,
          v34 = a7,
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v31),
          v20 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                  &v31,
                  &GUID_8a43ed9f_f4e6_4421_acf9_1dab2986820c,
                  &v34,
                  &v32),
          v15 = v20,
          v20 < 0) )
    {
      v21 = (unsigned int)v20;
      v22 = 175LL;
    }
    else
    {
      v23 = lambda_b534361c50cb4958853f48f5e7b1e06a_::_lambda_b534361c50cb4958853f48f5e7b1e06a_(
              v37,
              &v35,
              (const struct ExperienceManagerUtils::CopyableHString *)&newString,
              &v28,
              &v31,
              (__int64)v36);
      v15 = Windows::Internal::ComTaskPool::QueueTask__lambda_b534361c50cb4958853f48f5e7b1e06a___(
              v25,
              v24,
              v33,
              (__int64)v23);
      lambda_b534361c50cb4958853f48f5e7b1e06a_::__lambda_b534361c50cb4958853f48f5e7b1e06a_((__int64)v37);
      if ( v15 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v31);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v28);
        WindowsDeleteString(newString);
        newString = 0LL;
        v15 = 0;
        goto LABEL_22;
      }
      v21 = (unsigned int)v15;
      v22 = 205LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v22,
      (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
      (const char *)v21);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v31);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    156LL,
    (__int64)"shell\\twinui\\experiencemanagers\\corelib\\experiencemanagerutils.cpp",
    (const char *)(unsigned int)v14);
LABEL_5:
  WindowsDeleteString(newString);
  newString = 0LL;
LABEL_22:
  SingleViewExperienceTelemetry::Reactivate::~Reactivate(v36);
  return (unsigned int)v15;
}
