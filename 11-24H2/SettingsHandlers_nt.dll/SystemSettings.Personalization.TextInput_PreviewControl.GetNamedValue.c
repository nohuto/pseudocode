/*
 * XREFs of ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@UIInspectable@@@?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??$Make@VTextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@@12@XZ
 *     ??$Make@VTextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@@12@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ
 *     ?GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsCHSIMEImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsLightTheme@Personalization@SystemSettings@@YA_NK@Z
 *     ?IsTextInputPreviewVisible@Personalization@SystemSettings@@YA_NXZ
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?reset@?$com_ptr_t@VCCustomAppToolCollection@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wcscmp_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_PreviewControl::GetNamedValue(
        SystemSettings::Personalization::TextInput_PreviewControl *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  HSTRING v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  const unsigned __int16 *v11; // r8
  int v12; // eax
  const unsigned __int16 *v13; // r8
  int Boolean; // ebx
  __int64 v15; // rdx
  const unsigned __int16 *v16; // r8
  BOOL v17; // ebx
  HSTRING *v18; // r8
  wchar_t *v19; // rcx
  int ResourceStringById; // eax
  unsigned int v21; // esi
  HSTRING v22; // rbx
  __int64 v23; // rdx
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  const unsigned __int16 *v26; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v27; // rcx
  const unsigned __int16 *v28; // r8
  unsigned __int8 IsImageBackgroundForCustomTheme; // al
  const unsigned __int16 *v30; // r8
  int v31; // eax
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v32; // rdx
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *BackgroundAcrylicType; // rax
  const unsigned __int16 *v35; // r8
  int v36; // eax
  SystemSettings::Personalization::TouchKeyboardSingleton *v37; // rcx
  const unsigned __int16 *v38; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v39; // rcx
  unsigned __int8 v40; // al
  SystemSettings::Personalization::TouchKeyboardSingleton *v41; // rcx
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // r8
  const unsigned __int16 *v44; // r8
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  const unsigned __int16 *v49; // r8
  const unsigned __int16 *v50; // r8
  const unsigned __int16 *v51; // r8
  const unsigned __int16 *v52; // r8
  const unsigned __int16 *v53; // r8
  const unsigned __int16 *v54; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v55; // rcx
  const unsigned __int16 *v56; // r8
  HSTRING BackgroundImagePathWithBrightness; // rax
  const unsigned __int16 *v58; // r8
  unsigned int *v59; // r9
  double KeyOpacity; // xmm0_8
  const unsigned __int16 *v61; // r8
  unsigned int *v62; // r9
  double v63; // xmm2_8
  int v64; // eax
  const unsigned __int16 *v65; // r8
  int CurrentCustomThemeBackgroundStretchTypeUnvalidated; // eax
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v67; // rdx
  HSTRING *v68; // r8
  unsigned int v69; // r9d
  __int64 v70; // rdx
  SystemSettings::Personalization *v71; // rcx
  __int64 v72; // r8
  unsigned int v73; // r9d
  bool IsAppLightTheme; // al
  unsigned int v75; // ecx
  __int64 v76; // rdx
  HSTRING *v77; // r8
  unsigned int v78; // r9d
  SystemSettings::Personalization::TouchKeyboardSingleton *v79; // rcx
  unsigned int v80; // eax
  bool IsLightTheme; // al
  const unsigned __int16 *v82; // r8
  double v83; // xmm0_8
  const unsigned __int16 *v84; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v85; // rcx
  const unsigned __int16 *v86; // r8
  HSTRING CHSIMEBackgroundImagePathWithBrightness; // rbx
  const unsigned __int16 *v88; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v89; // rcx
  const unsigned __int16 *v90; // r8
  int CurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated; // eax
  SystemSettings::Personalization *v92; // rcx
  const unsigned __int16 *v93; // r8
  double v94; // xmm0_8
  const unsigned __int16 *v95; // r8
  __int64 v96; // rsi
  __int64 (__fastcall *v97)(__int64, HSTRING *); // rbx
  int v98; // eax
  __int64 v99; // rdx
  bool *v100; // rdx
  const unsigned __int16 *v101; // r8
  unsigned int v102; // ecx
  const unsigned __int16 *v103; // r8
  enum BackgroundType *v104; // rdx
  SystemSettings::Personalization *v105; // rcx
  unsigned __int8 IsTextInputPreviewVisible; // al
  const unsigned __int16 *v107; // r8
  enum BackgroundType *v108; // rdx
  SystemSettings::Personalization *v109; // rcx
  unsigned __int8 v110; // al
  unsigned int ThemeListItemColors; // eax
  unsigned int v112[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376700, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji,>(&string);
    v7 = string;
    v8 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
           string,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1108LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v8);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
      return v9;
    }
LABEL_5:
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803766D8, v6) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping,>(&string);
    v7 = string;
    v12 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))string)(
            string,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1113LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v12);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
      return v9;
    }
    goto LABEL_5;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803766A8, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1117LL;
    goto LABEL_14;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376680, v13) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376C70, v16) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1135LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376C20, v24) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(word_1803FBD20, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1140LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376BD0, v25) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*(&word_1803FBD20 + 1), a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1145LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803764C0, v26) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        IsImageBackgroundForCustomTheme = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v27);
      }
      else
      {
        IsImageBackgroundForCustomTheme = wcscmp_0(*((const wchar_t **)this + 44), L"image") == 0;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsImageBackgroundForCustomTheme, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1158LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376498, v28) )
    {
      v31 = wcscmp_0(*((const wchar_t **)this + 44), L"theme");
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v31 == 0, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1163LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376468, v30) )
    {
      BackgroundAcrylicType = SystemSettings::Personalization::GetBackgroundAcrylicType(
                                (const wchar_t **)this + 38,
                                v32);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundAcrylicType, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1167LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376440, v33) )
    {
      v36 = wcscmp_0(*((const wchar_t **)this + 44), L"monochrome");
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v36 == 0, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1172LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376B80, v35) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        v40 = SystemSettings::Personalization::TouchKeyboardSingleton::IsCHSIMEImageBackgroundForCustomTheme(v37)
           || SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v39);
      }
      else
      {
        v40 = wcscmp_0(*((const wchar_t **)this + 44), L"image") == 0;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v40, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1187LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376420, v38)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803763F8, v42)
      || SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", v43)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376B30, v44)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376AE0, v45)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376368, v46)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803768C0, v47)
      || SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", v48)
      || SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", v49)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180377F18, v50)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376888, v51)
      || SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", v52)
      || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376A80, v53) )
    {
      ThemeListItemColors = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                              v41,
                              (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                              a2);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(ThemeListItemColors, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1196LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376A58, v54) )
    {
      BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                            v55,
                                            (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304));
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1201LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376A40, v56) )
    {
      KeyOpacity = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                     (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                     (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                     0,
                     v59);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(KeyOpacity, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1206LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376A20, v58) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        v63 = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                1,
                v62);
      }
      else
      {
        v64 = *((_DWORD *)this + 86);
        if ( (unsigned int)v64 < 0x64 )
        {
          v63 = (100.0 - (double)v64) / 100.0;
        }
        else
        {
          v63 = 0.0;
        }
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v63, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1221LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803767B8, v61) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
      }
      else
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 101);
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                  + 3 * CurrentCustomThemeBackgroundStretchTypeUnvalidated
                  + 2),
                  a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1236LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803769F8, v65) )
    {
      SystemSettings::Personalization::GenerateAccentColors((const wchar_t **)this + 38, v67, v68, v69);
      IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v71, v70, v72, v73);
      v75 = SystemSettings::Personalization::m_accentColorLight2;
      if ( IsAppLightTheme )
      {
        v75 = SystemSettings::Personalization::m_accentColorDark1;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v75, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1241LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803769C0, (const unsigned __int16 *)v68) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        string = 0LL;
        Boolean = SystemSettings::DataModel::WindowsCreateString(
                    (SystemSettings::DataModel *)L"SuggestionTextColor",
                    (unsigned __int16 *)&string,
                    v77);
        if ( Boolean >= 0 )
        {
          v80 = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                  v79,
                  (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                  (SystemSettings::DataModel *)string);
          Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v80, a3);
          if ( Boolean >= 0 )
          {
            return 0LL;
          }
          v15 = 1250LL;
        }
        else
        {
          v15 = 1248LL;
        }
      }
      else
      {
        IsLightTheme = SystemSettings::Personalization::IsLightTheme(
                         (SystemSettings::Personalization *)*((unsigned int *)this + 76),
                         v76,
                         (__int64)v77,
                         v78);
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(!IsLightTheme ? 0xFFFFFF : 0, a3);
        if ( Boolean >= 0 )
        {
          return 0LL;
        }
        v15 = 1255LL;
      }
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376718, (const unsigned __int16 *)v77) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        v83 = 0.0;
      }
      else
      {
        v83 = DOUBLE_0_2;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v83, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1261LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376980, v82) )
    {
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(0.3, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1265LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376930, v84) )
    {
      CHSIMEBackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
                                                  v85,
                                                  (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304));
      if ( SystemSettings::DataModel::IsHstringEqual(
             (SystemSettings::DataModel *)CHSIMEBackgroundImagePathWithBrightness,
             &LocaleName,
             v88) )
      {
        CHSIMEBackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                                    v89,
                                                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304));
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(CHSIMEBackgroundImagePathWithBrightness, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1274LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803768F0, v86) )
    {
      if ( *((_BYTE *)this + 441) )
      {
        CurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated();
      }
      else
      {
        CurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 101);
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                  *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                  + 3 * CurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated
                  + 2),
                  a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1289LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803773D8, v90) )
    {
      if ( SystemSettings::Personalization::GetIsHighContrast(v92) )
      {
        v94 = DOUBLE_0_35;
      }
      else
      {
        v94 = DOUBLE_1_0;
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v94, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1294LL;
      goto LABEL_14;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PreviewImageStream", v93) )
    {
      wil::AcquireSRWLockExclusive((RTL_SRWLOCK **)v112, (RTL_SRWLOCK *)this + 63);
      v96 = *((_QWORD *)this + 64);
      if ( v96 )
      {
        string = 0LL;
        v97 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v96 + 96LL);
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::CCustomAppToolCollection,wil::err_returncode_policy>::reset((__int64 *)&string);
        v98 = v97(v96, &string);
        Boolean = v98;
        if ( v98 < 0 )
        {
          v99 = 1306LL;
LABEL_136:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v99,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
            (const char *)(unsigned int)v98);
          wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&string);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)v112);
          return (unsigned int)Boolean;
        }
        v98 = wil::com_ptr_t<Windows::Storage::Streams::IRandomAccessStream,wil::err_returncode_policy>::copy_to<IInspectable>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&string,
                a3);
        Boolean = v98;
        if ( v98 < 0 )
        {
          v99 = 1307LL;
          goto LABEL_136;
        }
        wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&string);
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)v112);
      return 0LL;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"WindowBackgroundColor", v95) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PreviewImageVisibility", v101) )
      {
        LODWORD(string) = 0;
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                    (enum DESKTOP_WALLPAPER_POSITION *)&string);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)string == 1 )
          {
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1333LL;
          }
          else
          {
            IsTextInputPreviewVisible = SystemSettings::Personalization::IsTextInputPreviewVisible(v105, v104);
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsTextInputPreviewVisible, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1338LL;
          }
        }
        else
        {
          v15 = 1329LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PreviewImageTileVisibility", v103) )
      {
        LODWORD(string) = 0;
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                    (enum DESKTOP_WALLPAPER_POSITION *)&string);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)string == 1 )
          {
            v110 = SystemSettings::Personalization::IsTextInputPreviewVisible(v109, v108);
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v110, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1353LL;
          }
          else
          {
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1348LL;
          }
        }
        else
        {
          v15 = 1344LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"FillType", v107) )
      {
        LODWORD(string) = 0;
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                    (enum DESKTOP_WALLPAPER_POSITION *)&string);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)string )
          {
            switch ( (_DWORD)string )
            {
              case 2:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1367LL;
                break;
              case 3:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Uniform", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1371LL;
                break;
              case 4:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1375LL;
                break;
              case 1:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1379LL;
                break;
              default:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1383LL;
                break;
            }
          }
          else
          {
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1363LL;
          }
        }
        else
        {
          v15 = 1359LL;
        }
      }
      else
      {
        Boolean = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
        if ( Boolean >= 0 )
        {
          return 0LL;
        }
        v15 = 1388LL;
      }
      goto LABEL_14;
    }
    LOBYTE(string) = 0;
    Boolean = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                (SystemSettings::Personalization *)&string,
                v100);
    if ( Boolean < 0 )
    {
      v15 = 1313LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    v102 = 0;
    v112[0] = 0;
    if ( !(_BYTE)string )
    {
      Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                  (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                  v112);
      if ( Boolean < 0 )
      {
        v15 = 1322LL;
        goto LABEL_14;
      }
      v102 = v112[0];
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v102, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1324LL;
    goto LABEL_14;
  }
  v17 = IsOS(0x1Du);
  WindowsDeleteString(0LL);
  string = 0LL;
  v19 = L"SystemSettings_Personalize_TextInput_Page_Subtitle_Text_Server";
  if ( !v17 )
  {
    v19 = L"SystemSettings_Personalize_TextInput_Page_Subtitle_Text";
  }
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v19, &string, v18);
  v21 = ResourceStringById;
  v22 = string;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v21 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      WindowsDeleteString(v22);
      return 0LL;
    }
    v23 = 1130LL;
  }
  else
  {
    v23 = 1129LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
    (const char *)(unsigned int)ResourceStringById);
  WindowsDeleteString(v22);
  return v21;
}
