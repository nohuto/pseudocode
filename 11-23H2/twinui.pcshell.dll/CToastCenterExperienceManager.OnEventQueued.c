/*
 * XREFs of ?OnEventQueued@CToastCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@EM_EventQueuedActivity@ToastCenterTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Size@AEAMAEAM@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXAEAM0@Z
 *     ??1EM_EventQueuedActivity@ToastCenterTelemetry@@QEAA@XZ
 *     ??_9IPropertyValue@Foundation@Windows@@$BIA@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BMA@AA
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AccessibleName@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Active@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?BottomOffset@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?Hide@CToastCenterExperienceManager@@AEAAJXZ
 *     ?IgnoredEvent@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?InitializationComplete@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsConstrainedToWorkArea@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?PositionView@CToastCenterExperienceManager@@AEAAJXZ
 *     ?RepositioningView@EM_DisplaySettingsChangeActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ReturnFocus@CToastCenterExperienceManager@@AEAAJXZ
 *     ?ReturnFocus@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     ?Show@CToastCenterExperienceManager@@AEAAJ_N@Z
 *     ?Stop@?$ActivityBase@VToastCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Visible@EM_EventQueuedActivity@ToastCenterTelemetry@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall CToastCenterExperienceManager::OnEventQueued(
        CToastCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  WCHAR *StringRawBuffer; // r15
  UINT32 v7; // r12d
  char v8; // dl
  char v9; // si
  bool v10; // r14
  char v11; // dl
  int v12; // eax
  HSTRING_HEADER *v13; // rax
  __int64 v14; // r8
  HSTRING Reserved1; // rbx
  int PropVal; // ebx
  int v17; // eax
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // rbx
  int v20; // ebx
  int v21; // eax
  char v22; // al
  HSTRING_HEADER *v23; // rax
  __int64 v24; // r8
  HSTRING v25; // rbx
  int v26; // ebx
  int v27; // eax
  HSTRING_HEADER *v28; // rax
  __int64 v29; // r8
  char v30; // dl
  HSTRING_HEADER *v31; // rax
  __int64 v32; // r8
  bool v33; // sf
  char v34; // al
  CToastCenterExperienceManager *v35; // rdi
  int v36; // eax
  int v37; // eax
  HSTRING_HEADER *v38; // rax
  __int64 v39; // r8
  char v40; // dl
  int v41; // eax
  wil::details::in1diag3 *v42; // rcx
  __int64 v43; // rdx
  int v44; // eax
  char v45; // dl
  char v46; // dl
  int v47; // eax
  char v49; // [rsp+20h] [rbp-E0h] BYREF
  char v50; // [rsp+21h] [rbp-DFh] BYREF
  char v51; // [rsp+22h] [rbp-DEh] BYREF
  char v52; // [rsp+23h] [rbp-DDh] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v53; // [rsp+28h] [rbp-D8h] BYREF
  struct Windows::Foundation::IPropertyValue *v54; // [rsp+30h] [rbp-D0h] BYREF
  struct Windows::Foundation::IPropertyValue *v55; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING string; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR *v58; // [rsp+50h] [rbp-B0h] BYREF
  UINT32 length; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING_HEADER v60; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING_HEADER v61; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v62[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+128h]

  LODWORD(v55) = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a3, &length);
  v7 = length;
  v58 = StringRawBuffer;
  ToastCenterTelemetry::EM_EventQueuedActivity::EM_EventQueuedActivity((__int64)v62, v8, (const WCHAR **)&v58);
  v53 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v53);
  v9 = 0;
  v10 = std::_Traits_equal<std::char_traits<unsigned short>>((char *)StringRawBuffer, v7, (char *)L"Size", 4LL);
  if ( !std::_Traits_equal<std::char_traits<unsigned short>>(
          (char *)StringRawBuffer,
          v7,
          (char *)L"PropertyChanged",
          15LL)
    && !std::_Traits_equal<std::char_traits<unsigned short>>(
          (char *)StringRawBuffer,
          v7,
          (char *)L"PropertyChanged",
          15LL)
    && !v10 )
  {
    if ( std::_Traits_equal<std::char_traits<unsigned short>>((char *)StringRawBuffer, v7, (char *)L"ReturnFocus", 11LL) )
    {
      v12 = CToastCenterExperienceManager::ReturnFocus((ExperienceManagerUtils **)this - 11, v11);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1234LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v12);
      }
      ToastCenterTelemetry::EM_EventQueuedActivity::ReturnFocus((ToastCenterTelemetry::EM_EventQueuedActivity *)v62);
    }
    else
    {
      ToastCenterTelemetry::EM_EventQueuedActivity::IgnoredEvent((ToastCenterTelemetry::EM_EventQueuedActivity *)v62);
    }
    goto LABEL_61;
  }
  v50 = 0;
  v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)&off_1807F4350);
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
              (HSTRING)v13[1].Reserved.Reserved1,
              v14,
              &v50) >= 0
    && v50 )
  {
    CSingleViewShellExperience::LaunchCompleted((HSTRING *)this + 2);
    ToastCenterTelemetry::EM_EventQueuedActivity::InitializationComplete((ToastCenterTelemetry::EM_EventQueuedActivity *)v62);
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                         &v60,
                         (const WCHAR **)&off_1807F4380)[1].Reserved.Reserved1;
  string = 0LL;
  v55 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v55);
  PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
              Reserved1,
              &v55);
  if ( PropVal >= 0 )
  {
    v17 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v55, (__int64)&string);
    PropVal = v17;
    if ( v17 >= 0 )
    {
      PropVal = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v17);
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v55);
  if ( PropVal >= 0 )
  {
    WindowsDeleteString(*((HSTRING *)this + 44));
    *((_QWORD *)this + 44) = 0LL;
    WindowsDuplicateString(string, (HSTRING *)this + 44);
    ToastCenterTelemetry::EM_EventQueuedActivity::AccessibleName((ToastCenterTelemetry::EM_EventQueuedActivity *)v62);
  }
  v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)&off_1807F4388);
  LODWORD(v55) = 1;
  v19 = (HSTRING)v18[1].Reserved.Reserved1;
  v56 = 0LL;
  v54 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v54);
  v20 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
          v19,
          &v54);
  if ( v20 >= 0 )
  {
    v21 =  Windows::Foundation::IPropertyValue::`vcall'{192,{flat}}((__int64)v54, (__int64)&v56);
    v20 = v21;
    if ( v21 >= 0 )
    {
      v20 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v21);
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v54);
  if ( v20 >= 0 || (v22 = 0, v10) )
  {
    v22 = 1;
  }
  if ( v22 )
  {
    if ( !v10 )
    {
      *(_QWORD *)((char *)this + 60) = v56;
    }
    v9 = 1;
    ToastCenterTelemetry::EM_EventQueuedActivity::Size<float &,float &>((__int64)v62, (int *)&v56, (int *)&v56 + 1);
  }
  v51 = 0;
  v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)&off_1807F4370);
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
              (HSTRING)v23[1].Reserved.Reserved1,
              v24,
              &v51) >= 0 )
  {
    *((_BYTE *)this + 360) = v51;
    v9 = 1;
    ToastCenterTelemetry::EM_EventQueuedActivity::IsConstrainedToWorkArea((ToastCenterTelemetry::EM_EventQueuedActivity *)v62);
  }
  v25 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)&off_1807F4378)[1].Reserved.Reserved1;
  v58 = 0LL;
  v54 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v54);
  v26 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
          (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
          v25,
          &v54);
  if ( v26 >= 0 )
  {
    v27 =  Windows::Foundation::IPropertyValue::`vcall'{128,{flat}}((__int64)v54, (__int64)&v58);
    v26 = v27;
    if ( v27 >= 0 )
    {
      v26 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
        (const char *)(unsigned int)v27);
    }
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v54);
  if ( v26 >= 0 )
  {
    *((_QWORD *)this + 46) = v58;
    v9 = 1;
    ToastCenterTelemetry::EM_EventQueuedActivity::BottomOffset((ToastCenterTelemetry::EM_EventQueuedActivity *)v62);
  }
  v49 = 0;
  v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)&off_1807F4358);
  LODWORD(v55) = 2;
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
              (HSTRING)v28[1].Reserved.Reserved1,
              v29,
              &v49) >= 0
    || (v31 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v61, (const WCHAR **)&off_1807F4348),
        LODWORD(v55) = 6,
        v33 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                     (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
                     (HSTRING)v31[1].Reserved.Reserved1,
                     v32,
                     &v49) < 0,
        v34 = 0,
        !v33) )
  {
    v34 = 1;
  }
  v35 = (CToastCenterExperienceManager *)((char *)this - 88);
  if ( v34 )
  {
    if ( v49 )
    {
      v36 = CToastCenterExperienceManager::Show(v35, 0);
      if ( v36 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1204LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v36);
      }
      v9 = 1;
    }
    else
    {
      v37 = CToastCenterExperienceManager::Hide(v35, v30);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1209LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v37);
      }
    }
    ToastCenterTelemetry::EM_EventQueuedActivity::Visible((ToastCenterTelemetry::EM_EventQueuedActivity *)v62);
  }
  v52 = 0;
  v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v61, (const WCHAR **)&off_1807F4360);
  if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
              (HSTRING)v38[1].Reserved.Reserved1,
              v39,
              &v52) >= 0 )
  {
    if ( v52 )
    {
      v41 = CToastCenterExperienceManager::Show(v35, 1);
      v42 = retaddr;
      if ( v41 >= 0 )
      {
LABEL_57:
        v9 = 1;
        ToastCenterTelemetry::EM_EventQueuedActivity::Active((ToastCenterTelemetry::EM_EventQueuedActivity *)v62);
        goto LABEL_58;
      }
      v43 = 1219LL;
    }
    else
    {
      v44 = CToastCenterExperienceManager::ReturnFocus((ExperienceManagerUtils **)v35, v40);
      if ( v44 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1224LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
          (const char *)(unsigned int)v44);
      }
      v41 = CToastCenterExperienceManager::Hide(v35, v45);
      v42 = retaddr;
      if ( v41 >= 0 )
      {
        goto LABEL_57;
      }
      v43 = 1225LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v42,
      v43,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
      (const char *)(unsigned int)v41);
    goto LABEL_57;
  }
LABEL_58:
  WindowsDeleteString(string);
  if ( v9 )
  {
    ToastCenterTelemetry::EM_DisplaySettingsChangeActivity::RepositioningView((ToastCenterTelemetry::EM_DisplaySettingsChangeActivity *)v62);
    v47 = CToastCenterExperienceManager::PositionView(v35, v46);
    if ( v47 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1245LL,
        (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\toastcenterexperiencemanager.cpp",
        (const char *)(unsigned int)v47);
    }
  }
LABEL_61:
  wil::ActivityBase<ToastCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v62, 0);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v53);
  ToastCenterTelemetry::EM_EventQueuedActivity::~EM_EventQueuedActivity(v62);
  return 0LL;
}
