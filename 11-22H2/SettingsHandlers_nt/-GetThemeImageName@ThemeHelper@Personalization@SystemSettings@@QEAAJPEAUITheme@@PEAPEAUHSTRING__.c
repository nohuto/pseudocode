/*
 * XREFs of ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x1800FBA8C
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x18017BF20 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013E74 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x180055834 (-GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAU.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18006AE34 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771C0 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAG@Z$1-SysFreeString@@YAX0@ZU-$integral_constan.c)
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180090C1C (-WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z @ 0x1800F98B0 (-DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z.c)
 *     ?IsEduTheme@EduThemeHelpers@@YA_NAEBU_GUID@@@Z @ 0x1800FCB2C (-IsEduTheme@EduThemeHelpers@@YA_NAEBU_GUID@@@Z.c)
 *     ?IsEduThemeWithType@EduThemeHelpers@@YA_NAEBU_GUID@@AEBW4EduThemeTypes@@@Z @ 0x1800FCBBC (-IsEduThemeWithType@EduThemeHelpers@@YA_NAEBU_GUID@@AEBW4EduThemeTypes@@@Z.c)
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x1800FCC58 (-IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z.c)
 *     ?IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ @ 0x1800FCE70 (-IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800FE864 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ @ 0x1800FF898 (-ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ.c)
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ @ 0x18024D4B0 (-s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetThemeImageName(
        SystemSettings::Personalization::ThemeHelper *this,
        struct ITheme *a2,
        HSTRING *a3)
{
  int v5; // esi
  __int64 v6; // rdx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rax
  SystemSettings::Personalization::ThemeHelper *v11; // rcx
  const char *v12; // r9
  const char *v13; // r9
  EduThemeHelpers *v14; // rcx
  const struct _GUID *v15; // rdx
  const enum EduThemeTypes *v16; // r8
  const enum EduThemeTypes *v17; // r8
  int ResourceStringById; // eax
  __int64 v19; // rdx
  BOOL v20; // eax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v21; // rdx
  BOOL v22; // eax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v23; // rdx
  const enum EduThemeTypes *v24; // r8
  const char *v25; // r9
  const unsigned __int16 *v26; // rdx
  SystemSettings::Personalization::ThemeHelper *v27; // rcx
  WCHAR *FileNameW; // rax
  HSTRING *v29; // r8
  const WCHAR *v30; // rsi
  HSTRING *v31; // r8
  struct _GUID v32; // [rsp+30h] [rbp-D0h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  _BYTE v35[24]; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String2[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v5 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)a2 + 264LL))(a2, &v33);
  if ( v5 < 0 )
  {
    v6 = 670LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)a2 + 424LL))(a2, &v34);
  if ( v5 < 0 )
  {
    v6 = 671LL;
    goto LABEL_3;
  }
  if ( ((unsigned int)CSlideshowSettings::s_PolicyAllowsSlideshow() || !v33) && !v34 )
  {
    v10 = *(_QWORD *)a2;
    *(_QWORD *)v32.Data4 = 0LL;
    if ( (*(int (__fastcall **)(struct ITheme *, unsigned __int8 *))(v10 + 168))(a2, v32.Data4) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(v11, *(const WCHAR **)v32.Data4) )
    {
      ResourceStringById = GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_Themes_SolidColor",
                             *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                             a3);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v19 = 767LL;
        goto LABEL_53;
      }
      goto LABEL_54;
    }
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", String2, 260LL) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)v32.Data4, -1, String2, -1, 1) == 2 )
      {
        v20 = IsOS(0x1Du);
        v21 = *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64);
        if ( v20 )
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                 v21,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v19 = 698LL;
            goto LABEL_53;
          }
        }
        else
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameLight",
                                 v21,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v19 = 703LL;
            goto LABEL_53;
          }
        }
        goto LABEL_54;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2B5,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        v12);
    }
    if ( (unsigned int)SHExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img19.jpg", String2, 260LL) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)v32.Data4, -1, String2, -1, 1) == 2 )
      {
        v22 = IsOS(0x1Du);
        v23 = *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64);
        if ( v22 )
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                 v23,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v19 = 715LL;
            goto LABEL_53;
          }
        }
        else
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameDark",
                                 v23,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v19 = 719LL;
            goto LABEL_53;
          }
        }
        goto LABEL_54;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x2C6,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        v13);
    }
    if ( EduThemeHelpers::ShouldEnableEduThemes(v14)
      && (*(int (__fastcall **)(struct ITheme *, _BYTE *))(*(_QWORD *)a2 + 120LL))(a2, v35) >= 0
      && EduThemeHelpers::IsEduTheme((EduThemeHelpers *)v35, v15) )
    {
      v32.Data1 = 1;
      if ( EduThemeHelpers::IsEduThemeWithType((EduThemeHelpers *)v35, &v32, v16) )
      {
        ResourceStringById = GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameEdu",
                               *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                               a3);
        v9 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v19 = 729LL;
LABEL_53:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v19,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)ResourceStringById);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v32.Data4);
          return v9;
        }
      }
      else
      {
        v32.Data1 = 2;
        if ( EduThemeHelpers::IsEduThemeWithType((EduThemeHelpers *)v35, &v32, v17) )
        {
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettings_Personalize_Themes_PlanetsClientNameEdu",
                                 *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v19 = 733LL;
            goto LABEL_53;
          }
        }
        else
        {
          v32.Data1 = 4;
          if ( !EduThemeHelpers::IsEduThemeWithType((EduThemeHelpers *)v35, &v32, v24) )
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              (void *)0x2E5,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              v25);
          ResourceStringById = GetResourceStringById(
                                 (const WCHAR *)L"SystemSettingNamePersonalize_Themes_SunsetClientNameEdu",
                                 *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v19 = 737LL;
            goto LABEL_53;
          }
        }
      }
    }
    else
    {
      LOBYTE(v15) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
        v15,
        0LL);
      if ( CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
             (CreativeFramework::TargetedContent::ConfigurationHelper *)L"Desktop",
             v26)
        || SystemSettings::Personalization::ThemeHelper::IsUndockedDesktopSpotlightEnabled(v27) )
      {
        ResourceStringById = GetResourceStringById(
                               (const WCHAR *)L"SystemSettings_Personalize_Background_Spotlight",
                               *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                               a3);
        v9 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v19 = 747LL;
          goto LABEL_53;
        }
      }
      else
      {
        FileNameW = PathFindFileNameW(*(LPCWSTR *)v32.Data4);
        v30 = FileNameW;
        if ( FileNameW )
        {
          PathRemoveExtensionW(FileNameW);
          ResourceStringById = SystemSettings::DataModel::WindowsCreateString(v30, (unsigned __int16 *)a3, v31);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v19 = 756LL;
            goto LABEL_53;
          }
        }
        else
        {
          ResourceStringById = SystemSettings::DataModel::WindowsCreateString(
                                 *(const WCHAR **)v32.Data4,
                                 (unsigned __int16 *)a3,
                                 v29);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v19 = 760LL;
            goto LABEL_53;
          }
        }
      }
    }
LABEL_54:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v32.Data4);
    return 0LL;
  }
  v8 = GetResourceStringById(
         (const WCHAR *)L"SystemSettings_Personalize_Themes_Slideshow",
         *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
         a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  return 0LL;
}
