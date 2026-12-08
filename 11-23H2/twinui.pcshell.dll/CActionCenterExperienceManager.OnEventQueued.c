/*
 * XREFs of ?OnEventQueued@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAPEBG@Z
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ??$GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z
 *     ??$Size@AEAMAEAM@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXAEAM0@Z
 *     ??1EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAA@XZ
 *     ??_9IPropertyValue@Foundation@Windows@@$BIA@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA
 *     ??_9IPropertyValue@Foundation@Windows@@$BMA@AA
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AccessibleName@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?BottomOffset@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?CompleteHide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?FlyoutHeight@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z
 *     ?Hide@CActionCenterExperienceManager@@AEAAJXZ
 *     ?IgnoredEvent@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?InitializationComplete@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsConstrainedToWorkArea@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?IsFullHeight@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ
 *     ?OnViewUncloaking@CActionCenterExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z
 *     ?PositionView@CActionCenterExperienceManager@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNM@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?RepositioningView@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Show@CActionCenterExperienceManager@@AEAAJXZ
 *     ?Stop@?$ActivityBase@VNotificationCenterLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall CActionCenterExperienceManager::OnEventQueued(
        CActionCenterExperienceManager *this,
        ExperienceManagerUtils **a2,
        HSTRING string,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  WCHAR *StringRawBuffer; // r14
  __int64 v8; // r15
  char v9; // dl
  char v10; // si
  bool v11; // r12
  HSTRING_HEADER *v12; // rax
  __int64 v13; // r8
  HSTRING Reserved1; // rbx
  int PropVal; // ebx
  HSTRING_HEADER *v16; // rax
  __int64 v17; // r8
  HSTRING_HEADER *v18; // rax
  HSTRING v19; // rbx
  int v20; // ebx
  int v21; // eax
  char v22; // al
  __int64 v23; // rax
  HSTRING_HEADER *v24; // rax
  __int64 v25; // r8
  HSTRING v26; // rbx
  int v27; // ebx
  HSTRING v28; // rbx
  int v29; // ebx
  HSTRING_HEADER *v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  int *v34; // r9
  HSTRING_HEADER *v35; // rax
  __int64 v36; // r8
  HSTRING_HEADER *v37; // rax
  __int64 v38; // r8
  bool v39; // sf
  char v40; // al
  char v41; // dl
  int v42; // eax
  wil::details::in1diag3 *v43; // rcx
  int *v45; // r9
  __int64 v46; // rdx
  __int64 v47; // r8
  int *v48; // r9
  int v49; // eax
  int v50; // eax
  __int64 v51; // rdx
  int *v52; // r9
  __int64 v53; // rdx
  __int64 v54; // r8
  int *v55; // r9
  int v56; // eax
  int v57; // eax
  CActionCenterExperienceManager *v58; // rcx
  int v59; // eax
  wil::details::in1diag3 *v60; // rcx
  __int64 v61; // rdx
  int v62[2]; // [rsp+28h] [rbp-E0h] BYREF
  struct Windows::Foundation::IPropertyValue *v63; // [rsp+30h] [rbp-D8h] BYREF
  struct Windows::Foundation::Collections::IPropertySet *v64; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v65; // [rsp+40h] [rbp-C8h]
  HSTRING stringa; // [rsp+48h] [rbp-C0h] BYREF
  struct Windows::Foundation::IPropertyValue *v67; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v68; // [rsp+58h] [rbp-B0h] BYREF
  UINT32 length[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v71; // [rsp+70h] [rbp-98h] BYREF
  const WCHAR *v72[2]; // [rsp+78h] [rbp-90h] BYREF
  HSTRING_HEADER v73; // [rsp+88h] [rbp-80h] BYREF
  HSTRING_HEADER v74; // [rsp+A8h] [rbp-60h] BYREF
  HSTRING_HEADER v75; // [rsp+C8h] [rbp-40h] BYREF
  HSTRING_HEADER v76; // [rsp+E8h] [rbp-20h] BYREF
  volatile signed __int32 *v77[40]; // [rsp+108h] [rbp+0h] BYREF
  HSTRING_HEADER v78; // [rsp+248h] [rbp+140h] BYREF
  HSTRING_HEADER v79; // [rsp+268h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  LODWORD(v65) = 0;
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, length);
  v8 = length[0];
  v72[0] = StringRawBuffer;
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::EM_EventQueuedActivity(
    (__int64)v77,
    v9,
    v72);
  v64 = a4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v64);
  v10 = 0;
  v11 = std::_Traits_equal<std::char_traits<unsigned short>>(
          (char *)StringRawBuffer,
          (unsigned int)v8,
          (char *)L"Size",
          4LL);
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(
         (char *)StringRawBuffer,
         (unsigned int)v8,
         (char *)L"PropertyChanged",
         15LL)
    || std::_Traits_equal<std::char_traits<unsigned short>>(
         (char *)StringRawBuffer,
         v8,
         (char *)L"PropertyChanged",
         15LL)
    || v11 )
  {
    BYTE1(v62[0]) = 0;
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v73, (const WCHAR **)off_1807A4500);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
                (HSTRING)v12[1].Reserved.Reserved1,
                v13,
                (_BYTE *)v62 + 1) >= 0
      && BYTE1(v62[0]) )
    {
      CSingleViewShellExperience::LaunchCompleted((HSTRING *)this + 2);
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::InitializationComplete((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v77);
    }
    stringa = 0LL;
    WindowsDeleteString(0LL);
    stringa = 0LL;
    Reserved1 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                           &v74,
                           (const WCHAR **)off_1807A44E0)[1].Reserved.Reserved1;
    stringa = 0LL;
    v67 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v67);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
                Reserved1,
                &v67);
    if ( PropVal >= 0 )
    {
      v49 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}((__int64)v67, (__int64)&stringa);
      PropVal = v49;
      if ( v49 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v49);
      }
      else
      {
        PropVal = 0;
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v67);
    if ( PropVal >= 0 )
    {
      WindowsDeleteString(*((HSTRING *)this + 42));
      *((_QWORD *)this + 42) = 0LL;
      WindowsDuplicateString(stringa, (HSTRING *)this + 42);
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::AccessibleName((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v77);
    }
    BYTE2(v62[0]) = 0;
    v16 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v75, (const WCHAR **)off_1807A4508);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
                (HSTRING)v16[1].Reserved.Reserved1,
                v17,
                (_BYTE *)v62 + 2) >= 0 )
    {
      *((_BYTE *)this + 345) = BYTE2(v62[0]) == 0;
      v10 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IsFullHeight((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v77);
    }
    v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v76, (const WCHAR **)off_1807A44E8);
    LODWORD(v65) = 1;
    v19 = (HSTRING)v18[1].Reserved.Reserved1;
    v72[1] = 0LL;
    v68 = 0LL;
    v63 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v63);
    v20 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
            v19,
            &v63);
    if ( v20 >= 0 )
    {
      v21 =  Windows::Foundation::IPropertyValue::`vcall'{192,{flat}}((__int64)v63, (__int64)&v68);
      v20 = v21;
      if ( v21 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v21);
      }
      else
      {
        v20 = 0;
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v63);
    if ( v20 >= 0 || (v22 = 0, v11) )
    {
      v22 = 1;
    }
    if ( v22 )
    {
      if ( !v11 )
      {
        *(_QWORD *)((char *)this + 60) = v68;
      }
      v23 = *((unsigned __int8 *)this + 696);
      *((_BYTE *)this + 696) = 0;
      if ( (_BYTE)v23 )
      {
        if ( *((ExperienceManagerUtils ***)this + 86) == a2 )
        {
          v50 = CActionCenterExperienceManager::OnViewUncloaking(this, a2);
          if ( v50 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1164LL,
              (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
              (const char *)(unsigned int)v50);
          }
        }
      }
      v10 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::Size<float &,float &>(
        (__int64)v77,
        (int *)&v68,
        (int *)&v68 + 1);
    }
    HIBYTE(v62[0]) = 0;
    v24 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v76, (const WCHAR **)off_1807A4510);
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
                (HSTRING)v24[1].Reserved.Reserved1,
                v25,
                (_BYTE *)v62 + 3) >= 0 )
    {
      *((_BYTE *)this + 344) = HIBYTE(v62[0]);
      v10 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IsConstrainedToWorkArea((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v77);
    }
    v26 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v75, (const WCHAR **)off_1807A4518)[1].Reserved.Reserved1;
    v70 = 0LL;
    v63 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v63);
    v27 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
            v26,
            &v63);
    if ( v27 >= 0 )
    {
      v56 =  Windows::Foundation::IPropertyValue::`vcall'{128,{flat}}((__int64)v63, (__int64)&v70);
      v27 = v56;
      if ( v56 >= 0 )
      {
        v27 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v56);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v63);
    if ( v27 >= 0 )
    {
      *((_QWORD *)this + 73) = v70;
      v10 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::BottomOffset((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v77);
    }
    v28 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v74, (const WCHAR **)off_1807A4520)[1].Reserved.Reserved1;
    v71 = 0LL;
    v63 = 0LL;
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v63);
    v29 = Windows::Internal::ShellHelpers::PropertySetHelper::GetPropVal(
            (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
            v28,
            &v63);
    if ( v29 >= 0 )
    {
      v57 =  Windows::Foundation::IPropertyValue::`vcall'{128,{flat}}((__int64)v63, (__int64)&v71);
      v29 = v57;
      if ( v57 >= 0 )
      {
        v29 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          47LL,
          (__int64)"onecore\\internal\\shell\\inc\\PropertySetHelpers.h",
          (const char *)(unsigned int)v57);
      }
    }
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v63);
    if ( v29 >= 0 )
    {
      *((_QWORD *)this + 78) = v71;
      v10 = 1;
      NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::FlyoutHeight((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v77);
    }
    LOBYTE(v62[0]) = 0;
    v30 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v73, (const WCHAR **)off_1807A44F0);
    LODWORD(v65) = 2;
    if ( (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
                (HSTRING)v30[1].Reserved.Reserved1,
                v31,
                v62) >= 0
      || (v35 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v78, (const WCHAR **)off_1807A44F8),
          LODWORD(v65) = 6,
          (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                 (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
                 (HSTRING)v35[1].Reserved.Reserved1,
                 v36,
                 v62) >= 0)
      || (v37 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v79, (const WCHAR **)&off_1807A4528),
          LODWORD(v65) = 14,
          v39 = (int)Windows::Internal::ShellHelpers::PropertySetHelper::GetValue<unsigned char>(
                       (Windows::Internal::ShellHelpers::PropertySetHelper *)&v64,
                       (HSTRING)v37[1].Reserved.Reserved1,
                       v38,
                       v62) < 0,
          v40 = 0,
          !v39) )
    {
      v40 = 1;
    }
    if ( !v40 )
    {
LABEL_30:
      WindowsDeleteString(stringa);
      if ( v10 )
      {
        NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::RepositioningView((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v77);
        v42 = CActionCenterExperienceManager::PositionView((CActionCenterExperienceManager *)((char *)this - 112), v41);
        v43 = retaddr;
        if ( v42 < 0 )
        {
          v51 = 1241LL;
          goto LABEL_72;
        }
      }
      goto LABEL_32;
    }
    v10 = 1;
    v58 = (CActionCenterExperienceManager *)((char *)this - 112);
    if ( LOBYTE(v62[0]) )
    {
      v59 = CActionCenterExperienceManager::Show(v58);
      v60 = retaddr;
      if ( v59 >= 0 )
      {
        goto LABEL_30;
      }
      v61 = 1203LL;
    }
    else
    {
      v59 = CActionCenterExperienceManager::Hide(v58, v32, v33, v34);
      v60 = retaddr;
      if ( v59 >= 0 )
      {
        goto LABEL_30;
      }
      v61 = 1207LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v60,
      v61,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
      (const char *)(unsigned int)v59);
    goto LABEL_30;
  }
  if ( std::_Traits_equal<std::char_traits<unsigned short>>(
         (char *)StringRawBuffer,
         v8,
         (char *)L"DismissAnimationCompleted",
         25LL) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
      1u,
      3u,
      v45);
    if ( *((_BYTE *)this + 321) )
    {
      *((_BYTE *)this + 321) = 0;
      v42 = CActionCenterExperienceManager::CompleteHide(
              (CActionCenterExperienceManager *)((char *)this - 112),
              v46,
              v47,
              v48);
      v43 = retaddr;
      if ( v42 < 0 )
      {
        v51 = 1218LL;
LABEL_72:
        wil::details::in1diag3::_Log_Hr(
          v43,
          v51,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\actioncenterexperiencemanager.cpp",
          (const char *)(unsigned int)v42);
      }
    }
  }
  else if ( std::_Traits_equal<std::char_traits<unsigned short>>(
              (char *)StringRawBuffer,
              v8,
              (char *)L"ViewDismissedByUser",
              19LL) )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNM>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TestNM>::GetImpl'::`2'::impl,
      1u,
      3u,
      v52);
    v42 = CActionCenterExperienceManager::CompleteHide(
            (CActionCenterExperienceManager *)((char *)this - 112),
            v53,
            v54,
            v55);
    v43 = retaddr;
    if ( v42 < 0 )
    {
      v51 = 1226LL;
      goto LABEL_72;
    }
  }
  else if ( std::_Traits_equal<std::char_traits<unsigned short>>(
              (char *)StringRawBuffer,
              v8,
              (char *)L"ProtocolInvoked",
              15LL) )
  {
    v42 = CActionCenterExperienceManager::Show((CActionCenterExperienceManager *)((char *)this - 112));
    v43 = retaddr;
    if ( v42 < 0 )
    {
      v51 = 1231LL;
      goto LABEL_72;
    }
  }
  else
  {
    NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::IgnoredEvent((NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity *)v77);
  }
LABEL_32:
  wil::ActivityBase<NotificationCenterLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v77, 0);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v64);
  NotificationCenterUITelemetry::NotificationCenterTelemetry::EM_EventQueuedActivity::~EM_EventQueuedActivity(v77);
  return 0LL;
}
