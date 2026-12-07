/*
 * XREFs of ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAG@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?DoesBackgroundImageExist@ThemeHelper@Personalization@SystemSettings@@AEAA_NPEBG@Z
 *     ?GetResourceStringById@@YAJPEBGPEAUIResourceMap@Core@Resources@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z
 *     ?IsEduTheme@EduThemeHelpers@@YA_NAEBU_GUID@@@Z
 *     ?IsEduThemeWithType@EduThemeHelpers@@YA_NAEBU_GUID@@AEBW4EduThemeTypes@@@Z
 *     ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z
 *     ?IsUndockedDesktopSpotlightEnabled@ThemeHelper@Personalization@SystemSettings@@AEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_PolicyAllowsSlideshow@CSlideshowSettings@@SAJXZ
 *     ?ShouldEnableEduThemes@EduThemeHelpers@@YA_NXZ
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  __int64 v15; // r9
  const struct _GUID *v16; // rdx
  const enum EduThemeTypes *v17; // r8
  const enum EduThemeTypes *v18; // r8
  int ResourceStringById; // eax
  __int64 v20; // rdx
  BOOL v21; // eax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v22; // rdx
  BOOL v23; // eax
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v24; // rdx
  const enum EduThemeTypes *v25; // r8
  const char *v26; // r9
  const unsigned __int16 *v27; // rdx
  SystemSettings::Personalization::ThemeHelper *v28; // rcx
  WCHAR *FileNameW; // rax
  HSTRING *v30; // r8
  SystemSettings::DataModel *v31; // rsi
  HSTRING *v32; // r8
  struct _GUID v33; // [rsp+30h] [rbp-D0h] BYREF
  int v34; // [rsp+40h] [rbp-C0h] BYREF
  int v35; // [rsp+44h] [rbp-BCh] BYREF
  GUID v36; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR String2[264]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v5 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)a2 + 264LL))(a2, &v34);
  if ( v5 < 0 )
  {
    v6 = 670LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(struct ITheme *, int *))(*(_QWORD *)a2 + 424LL))(a2, &v35);
  if ( v5 < 0 )
  {
    v6 = 671LL;
    goto LABEL_3;
  }
  if ( ((unsigned int)CSlideshowSettings::s_PolicyAllowsSlideshow() || !v34) && !v35 )
  {
    v10 = *(_QWORD *)a2;
    *(_QWORD *)v33.Data4 = 0LL;
    if ( (*(int (__fastcall **)(struct ITheme *, unsigned __int8 *))(v10 + 168))(a2, v33.Data4) < 0
      || SystemSettings::Personalization::ThemeHelper::DoesBackgroundImageExist(
           v11,
           *(const unsigned __int16 **)v33.Data4) )
    {
      ResourceStringById = GetResourceStringById(
                             (WCHAR *)L"SystemSettings_Personalize_Themes_SolidColor",
                             *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                             a3);
      v9 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v20 = 767LL;
        goto LABEL_53;
      }
      goto LABEL_54;
    }
    if ( (unsigned int)SHExpandEnvironmentStringsW(
                         (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg",
                         (__int64)String2,
                         260LL) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)v33.Data4, -1, String2, -1, 1) == 2 )
      {
        v21 = IsOS(0x1Du);
        v22 = *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64);
        if ( v21 )
        {
          ResourceStringById = GetResourceStringById(
                                 (WCHAR *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                 v22,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v20 = 698LL;
            goto LABEL_53;
          }
        }
        else
        {
          ResourceStringById = GetResourceStringById(
                                 (WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameLight",
                                 v22,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v20 = 703LL;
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
    if ( (unsigned int)SHExpandEnvironmentStringsW(
                         (__int64)L"%SystemRoot%\\web\\wallpaper\\windows\\img19.jpg",
                         (__int64)String2,
                         260LL) )
    {
      if ( CompareStringOrdinal(*(LPCWCH *)v33.Data4, -1, String2, -1, 1) == 2 )
      {
        v23 = IsOS(0x1Du);
        v24 = *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64);
        if ( v23 )
        {
          ResourceStringById = GetResourceStringById(
                                 (WCHAR *)L"SystemSettings_Personalize_Themes_DefaultServerName",
                                 v24,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v20 = 715LL;
            goto LABEL_53;
          }
        }
        else
        {
          ResourceStringById = GetResourceStringById(
                                 (WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameDark",
                                 v24,
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v20 = 719LL;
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
      && (*(int (__fastcall **)(struct ITheme *, GUID *))(*(_QWORD *)a2 + 120LL))(a2, &v36) >= 0
      && EduThemeHelpers::IsEduTheme(&v36, v16) )
    {
      v33.Data1 = 1;
      if ( EduThemeHelpers::IsEduThemeWithType(&v36, &v33, v17) )
      {
        ResourceStringById = GetResourceStringById(
                               (WCHAR *)L"SystemSettings_Personalize_Themes_DefaultClientNameEdu",
                               *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                               a3);
        v9 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v20 = 729LL;
LABEL_53:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v20,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
            (const char *)(unsigned int)ResourceStringById);
          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v33.Data4);
          return v9;
        }
      }
      else
      {
        v33.Data1 = 2;
        if ( EduThemeHelpers::IsEduThemeWithType(&v36, &v33, v18) )
        {
          ResourceStringById = GetResourceStringById(
                                 (WCHAR *)L"SystemSettings_Personalize_Themes_PlanetsClientNameEdu",
                                 *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v20 = 733LL;
            goto LABEL_53;
          }
        }
        else
        {
          v33.Data1 = 4;
          if ( !EduThemeHelpers::IsEduThemeWithType(&v36, &v33, v25) )
          {
            wil::details::in1diag3::_FailFast_Unexpected(
              retaddr,
              741LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
              v26);
          }
          ResourceStringById = GetResourceStringById(
                                 (WCHAR *)L"SystemSettingNamePersonalize_Themes_SunsetClientNameEdu",
                                 *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                                 a3);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v20 = 737LL;
            goto LABEL_53;
          }
        }
      }
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
        1u,
        0,
        v15);
      if ( CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
             (CreativeFramework::TargetedContent::ConfigurationHelper *)L"Desktop",
             v27)
        || SystemSettings::Personalization::ThemeHelper::IsUndockedDesktopSpotlightEnabled(v28) )
      {
        ResourceStringById = GetResourceStringById(
                               (WCHAR *)L"SystemSettings_Personalize_Background_Spotlight",
                               *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
                               a3);
        v9 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v20 = 747LL;
          goto LABEL_53;
        }
      }
      else
      {
        FileNameW = PathFindFileNameW(*(LPCWSTR *)v33.Data4);
        v31 = (SystemSettings::DataModel *)FileNameW;
        if ( FileNameW )
        {
          PathRemoveExtensionW(FileNameW);
          ResourceStringById = SystemSettings::DataModel::WindowsCreateString(v31, (unsigned __int16 *)a3, v32);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v20 = 756LL;
            goto LABEL_53;
          }
        }
        else
        {
          ResourceStringById = SystemSettings::DataModel::WindowsCreateString(
                                 *(SystemSettings::DataModel **)v33.Data4,
                                 (unsigned __int16 *)a3,
                                 v30);
          v9 = ResourceStringById;
          if ( ResourceStringById < 0 )
          {
            v20 = 760LL;
            goto LABEL_53;
          }
        }
      }
    }
LABEL_54:
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((OLECHAR **)v33.Data4);
    return 0LL;
  }
  v8 = GetResourceStringById(
         (WCHAR *)L"SystemSettings_Personalize_Themes_Slideshow",
         *(struct Windows::ApplicationModel::Resources::Core::IResourceMap **)(qword_1803877A0 + 64),
         a3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      676LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  return 0LL;
}
