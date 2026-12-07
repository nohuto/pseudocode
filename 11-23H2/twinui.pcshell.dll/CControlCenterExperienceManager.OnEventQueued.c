/*
 * XREFs of ?OnEventQueued@CControlCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$InvokeAll@PEAVCControlCenterExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVControlCenterExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCControlCenterExperienceManager@@$$T@Z
 *     ??$Size@AEAMAEAM@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXAEAM0@Z
 *     ??$ToastPeekRegionClicked@_NAEA_N@ControlCenterTelemetry@ControlCenterUITelemetry@@SAX$$QEA_NAEA_N@Z
 *     ??1EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAA@XZ
 *     ??_9IPropertyValue@Foundation@Windows@@$BIA@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BMA@AA
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AccessibleName@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?BottomOffset@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?CompleteHide@CControlCenterExperienceManager@@AEAAJXZ
 *     ?DismissAnimationCompleted@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?Hide@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@E@Z
 *     ?HorizontalOffset@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?IgnoredEvent@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?InitializationComplete@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsConstrainedToWorkArea@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?IsFullHeight@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?PositionView@CControlCenterExperienceManager@@AEAAJXZ
 *     ?ProtocolInvoked@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?RepositioningView@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 *     ?ShowExperience@CControlCenterExperienceManager@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VControlCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?ToastPeekRegionClicked@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?ViewDismissedByUser@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     ?Visible@EM_EventQueuedActivity@ControlCenterTelemetry@ControlCenterUITelemetry@@QEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CControlCenterExperienceManager::OnEventQueued(
        CControlCenterExperienceManager *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  WCHAR *StringRawBuffer; // r14
  __int64 v7; // r15
  char v8; // dl
  char v9; // si
  bool v10; // r12
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  char v14; // dl
  char v15; // dl
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r8
  HSTRING Reserved1; // rbx
  int PropVal; // ebx
  int v20; // eax
  HSTRING_HEADER *v21; // rax
  __int64 v22; // r8
  HSTRING_HEADER *v23; // rax
  HSTRING v24; // rbx
  int v25; // ebx
  int v26; // eax
  char v27; // al
  HSTRING_HEADER *v28; // rax
  __int64 v29; // r8
  HSTRING v30; // rbx
  int v31; // ebx
  int v32; // eax
  HSTRING v33; // rbx
  int v34; // ebx
  int v35; // eax
  HSTRING_HEADER *v36; // rax
  __int64 v37; // r8
  HSTRING_HEADER *v38; // rax
  __int64 v39; // r8
  bool v40; // sf
  char v41; // al
  CControlCenterExperienceManager *v42; // rcx
  int v43; // eax
  wil::details::in1diag3 *v44; // rcx
  __int64 v45; // rdx
  char v46; // dl
  bool v48; // [rsp+58h] [rbp-B0h] BYREF
  char v49; // [rsp+59h] [rbp-AFh] BYREF
  char v50; // [rsp+5Ah] [rbp-AEh] BYREF
  char v51; // [rsp+5Bh] [rbp-ADh] BYREF
  struct Windows::Foundation::IPropertyValue *v52; // [rsp+60h] [rbp-A8h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v53; // [rsp+68h] [rbp-A0h] BYREF
  struct Windows::Foundation::IPropertyValue *v54; // [rsp+70h] [rbp-98h] BYREF
  __int64 v55; // [rsp+78h] [rbp-90h] BYREF
  HSTRING string; // [rsp+80h] [rbp-88h] BYREF
  WCHAR *v57; // [rsp+88h] [rbp-80h] BYREF
  UINT32 length; // [rsp+90h] [rbp-78h] BYREF
  __int64 v59; // [rsp+98h] [rbp-70h] BYREF
  HSTRING_HEADER v60; // [rsp+A0h] [rbp-68h] BYREF
  volatile signed __int32 *v61[40]; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING_HEADER v62; // [rsp+208h] [rbp+100h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  LODWORD(v54) = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a3, &length);
  v7 = length;
  v57 = StringRawBuffer;
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::EM_EventQueuedActivity(
    (__int64)v61,
    v8,
    (const WCHAR **)&v57);
  v53 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v53);
  v9 = 0;
  v10 = std::_Traits_equal<std::char_traits<unsigned short>>(
          (char *)StringRawBuffer,
          (unsigned int)v7,
          (char *)L"Size",
          4LL);
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(
         (char *)StringRawBuffer,
         (unsigned int)v7,
         (char *)L"PropertyChanged",
         15LL)
    || std::_Traits_equal<std::char_traits<unsigned short>>(
         (char *)StringRawBuffer,
         (unsigned int)v7,
         (char *)L"PropertyChanged",
         15LL)
    || v10 )
  {
    v50 = 0;
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_1807F42E8);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
                (HSTRING)v16[1].Reserved.Reserved1,
                v17,
                &v50) >= 0
      && v50 )
    {
      CSingleViewShellExperience::LaunchCompleted((HSTRING *)this + 2);
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::InitializationComplete((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
    }
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v60,
                           (const WCHAR **)off_1807F42C8)[1].Reserved.Reserved1;
    string = 0LL;
    v54 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v54);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
                Reserved1,
                &v54);
    if ( PropVal >= 0 )
    {
      v20 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v54, (__int64)&string);
      PropVal = v20;
      if ( v20 >= 0 )
      {
        PropVal = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v20);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v54);
    if ( PropVal >= 0 )
    {
      WindowsDeleteString(*((HSTRING *)this + 38));
      *((_QWORD *)this + 38) = 0LL;
      WindowsDuplicateString(string, (HSTRING *)this + 38);
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::AccessibleName((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
    }
    v51 = 0;
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_1807F42E0);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
                (HSTRING)v21[1].Reserved.Reserved1,
                v22,
                &v51) >= 0 )
    {
      *((_BYTE *)this + 313) = v51 == 0;
      v9 = 1;
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::IsFullHeight((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
    }
    v23 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_1807F42C0);
    LODWORD(v54) = 1;
    v24 = (HSTRING)v23[1].Reserved.Reserved1;
    v55 = 0LL;
    v52 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v52);
    v25 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
            v24,
            &v52);
    if ( v25 >= 0 )
    {
      v26 =  Windows::Foundation::IPropertyValue::`vcall'{192,{flat}}((__int64)v52, (__int64)&v55);
      v25 = v26;
      if ( v26 >= 0 )
      {
        v25 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v26);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v52);
    if ( v25 >= 0 || (v27 = 0, v10) )
    {
      v27 = 1;
    }
    if ( v27 )
    {
      if ( !v10 )
      {
        *(_QWORD *)((char *)this + 60) = v55;
      }
      v9 = 1;
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::Size<float &,float &>(
        (__int64)v61,
        (int *)&v55,
        (int *)&v55 + 1);
    }
    v48 = 0;
    v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_1807F42D8);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
                (HSTRING)v28[1].Reserved.Reserved1,
                v29,
                &v48) >= 0 )
    {
      *((_BYTE *)this + 312) = v48;
      v9 = 1;
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::IsConstrainedToWorkArea((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
    }
    v30 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_1807F42D0)[1].Reserved.Reserved1;
    v59 = 0LL;
    v52 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v52);
    v31 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
            v30,
            &v52);
    if ( v31 >= 0 )
    {
      v32 =  Windows::Foundation::IPropertyValue::`vcall'{128,{flat}}((__int64)v52, (__int64)&v59);
      v31 = v32;
      if ( v32 >= 0 )
      {
        v31 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v32);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v52);
    if ( v31 >= 0 )
    {
      *((_QWORD *)this + 68) = v59;
      v9 = 1;
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::BottomOffset((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
    }
    v33 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_1807F4298)[1].Reserved.Reserved1;
    v57 = 0LL;
    v52 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v52);
    v34 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
            v33,
            &v52);
    if ( v34 >= 0 )
    {
      v35 =  Windows::Foundation::IPropertyValue::`vcall'{128,{flat}}((__int64)v52, (__int64)&v57);
      v34 = v35;
      if ( v35 >= 0 )
      {
        v34 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v35);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v52);
    if ( v34 >= 0 )
    {
      *((_QWORD *)this + 69) = v57;
      v9 = 1;
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::HorizontalOffset((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
    }
    v49 = 0;
    v36 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v60, (const WCHAR **)off_1807F42B8);
    LODWORD(v54) = 2;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
                (HSTRING)v36[1].Reserved.Reserved1,
                v37,
                &v49) >= 0
      || (v38 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v62, (const WCHAR **)off_1807F4248),
          LODWORD(v54) = 6,
          v40 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                       (Windows::Internal::ShellHelpers::PropertySetHelper *)&v53,
                       (HSTRING)v38[1].Reserved.Reserved1,
                       v39,
                       &v49) < 0,
          v41 = 0,
          !v40) )
    {
      v41 = 1;
    }
    if ( v41 )
    {
      v9 = 1;
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::Visible((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
      v42 = (CControlCenterExperienceManager *)((char *)this - 72);
      if ( v49 )
      {
        v43 = CControlCenterExperienceManager::Show(v42, 0LL, 0, 1, 1u, 1u, 0LL, 0LL, 0LL);
        v44 = retaddr;
        if ( v43 < 0 )
        {
          v45 = 1416LL;
LABEL_65:
          wil::details::in1diag3::_Log_Hr(
            v44,
            v45,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
            (const char *)(unsigned int)v43);
        }
      }
      else
      {
        v43 = CControlCenterExperienceManager::Hide(v42, 0LL, 0);
        v44 = retaddr;
        if ( v43 < 0 )
        {
          v45 = 1420LL;
          goto LABEL_65;
        }
      }
    }
    WindowsDeleteString(string);
    if ( v9 )
    {
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::RepositioningView((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
      v11 = CControlCenterExperienceManager::PositionView((CControlCenterExperienceManager *)((char *)this - 104), v46);
      v12 = retaddr;
      if ( v11 < 0 )
      {
        v13 = 1461LL;
        goto LABEL_69;
      }
    }
    goto LABEL_70;
  }
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(
         (char *)StringRawBuffer,
         (unsigned int)v7,
         (char *)L"ToastPeekRegionClicked",
         22LL) )
  {
    v48 = *((_DWORD *)this + 14) == 2;
    ControlCenterUITelemetry::ControlCenterTelemetry::ToastPeekRegionClicked<bool,bool &>(
      (char *)&v48,
      (char *)this + 341);
    if ( *((_DWORD *)this + 14) == 2 )
    {
      if ( *((_BYTE *)this + 341) )
      {
        ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::ToastPeekRegionClicked((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
        Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::ControlCenterExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CControlCenterExperienceManager *,std::nullptr_t>(
          (__int64)this + 768,
          (__int64)this - 104);
        v11 = CControlCenterExperienceManager::Hide((CControlCenterExperienceManager *)((char *)this - 72), 0LL, 0);
        v12 = retaddr;
        if ( v11 < 0 )
        {
          v13 = 1431LL;
LABEL_69:
          wil::details::in1diag3::_Log_Hr(
            v12,
            v13,
            (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\controlcenterexperiencemanager.cpp",
            (const char *)(unsigned int)v11);
        }
      }
    }
  }
  else if ( std::_Traits_equal<std::char_traits<unsigned short>>(
              (char *)StringRawBuffer,
              v7,
              (char *)L"DismissAnimationCompleted",
              25LL) )
  {
    if ( *((_BYTE *)this + 342) )
    {
      ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::DismissAnimationCompleted((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
      *((_BYTE *)this + 342) = 0;
      v11 = CControlCenterExperienceManager::CompleteHide((CControlCenterExperienceManager *)((char *)this - 104), v14);
      v12 = retaddr;
      if ( v11 < 0 )
      {
        v13 = 1440LL;
        goto LABEL_69;
      }
    }
  }
  else if ( std::_Traits_equal<std::char_traits<unsigned short>>(
              (char *)StringRawBuffer,
              v7,
              (char *)L"ViewDismissedByUser",
              19LL) )
  {
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::ViewDismissedByUser((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
    v11 = CControlCenterExperienceManager::CompleteHide((CControlCenterExperienceManager *)((char *)this - 104), v15);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 1446LL;
      goto LABEL_69;
    }
  }
  else if ( std::_Traits_equal<std::char_traits<unsigned short>>(
              (char *)StringRawBuffer,
              v7,
              (char *)L"ProtocolInvoked",
              15LL) )
  {
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::ProtocolInvoked((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
    v11 = CControlCenterExperienceManager::ShowExperience((CControlCenterExperienceManager *)((char *)this - 104));
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 1451LL;
      goto LABEL_69;
    }
  }
  else
  {
    ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::IgnoredEvent((ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity *)v61);
  }
LABEL_70:
  wil::ActivityBase<ControlCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v61, 0);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v53);
  ControlCenterUITelemetry::ControlCenterTelemetry::EM_EventQueuedActivity::~EM_EventQueuedActivity(v61);
  return 0LL;
}
