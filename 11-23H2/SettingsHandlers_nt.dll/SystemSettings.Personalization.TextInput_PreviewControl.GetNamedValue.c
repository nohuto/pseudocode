/*
 * XREFs of ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@UIInspectable@@@?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??$Make@VTextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@@12@XZ
 *     ??$Make@VTextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@@12@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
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
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@PEBG@Z
 *     ?GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@PEBG@Z
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsCHSIMEImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NPEBG@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NPEBG@Z
 *     ?IsLightTheme@Personalization@SystemSettings@@YA_NK@Z
 *     ?IsTextInputPreviewVisible@Personalization@SystemSettings@@YA_NXZ
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     _guard_xfg_dispatch_icall_nop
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
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  const unsigned __int16 *v19; // rdx
  SystemSettings::Personalization::TouchKeyboardSingleton *v20; // rcx
  const unsigned __int16 *v21; // r8
  char IsImageBackgroundForCustomTheme; // al
  const unsigned __int16 *v23; // r8
  int v24; // eax
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v25; // rdx
  const unsigned __int16 *v26; // r8
  const unsigned __int16 *BackgroundAcrylicType; // rax
  const unsigned __int16 *v28; // r8
  int v29; // eax
  const unsigned __int16 *v30; // rdx
  SystemSettings::Personalization::TouchKeyboardSingleton *v31; // rcx
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // rdx
  SystemSettings::Personalization::TouchKeyboardSingleton *v34; // rcx
  char v35; // al
  SystemSettings::Personalization::TouchKeyboardSingleton *v36; // rcx
  const unsigned __int16 *v37; // r8
  const unsigned __int16 *v38; // r8
  const unsigned __int16 *v39; // r8
  const unsigned __int16 *v40; // r8
  const unsigned __int16 *v41; // r8
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // r8
  const unsigned __int16 *v44; // r8
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  const unsigned __int16 *v49; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v50; // rcx
  const unsigned __int16 *v51; // r8
  HSTRING BackgroundImagePathWithBrightness; // rax
  const unsigned __int16 *v53; // r8
  unsigned int *v54; // r9
  double KeyOpacity; // xmm0_8
  const unsigned __int16 *v56; // r8
  unsigned int *v57; // r9
  double v58; // xmm2_8
  int v59; // eax
  const unsigned __int16 *v60; // r8
  int CurrentCustomThemeBackgroundStretchTypeUnvalidated; // eax
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v62; // rdx
  HSTRING *v63; // r8
  unsigned int v64; // r9d
  __int64 v65; // rdx
  SystemSettings::Personalization *v66; // rcx
  __int64 v67; // r8
  unsigned int v68; // r9d
  bool IsAppLightTheme; // al
  unsigned int v70; // ecx
  __int64 v71; // rdx
  HSTRING *v72; // r8
  unsigned int v73; // r9d
  SystemSettings::Personalization::TouchKeyboardSingleton *v74; // rcx
  unsigned int v75; // eax
  bool IsLightTheme; // al
  const unsigned __int16 *v77; // r8
  double v78; // xmm0_8
  const unsigned __int16 *v79; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v80; // rcx
  const unsigned __int16 *v81; // r8
  HSTRING CHSIMEBackgroundImagePathWithBrightness; // rbx
  const unsigned __int16 *v83; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v84; // rcx
  const unsigned __int16 *v85; // r8
  int CurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated; // eax
  SystemSettings::Personalization *v87; // rcx
  const unsigned __int16 *v88; // r8
  double v89; // xmm0_8
  const unsigned __int16 *v90; // r8
  int v91; // eax
  bool *v92; // rdx
  const unsigned __int16 *v93; // r8
  unsigned int v94; // ecx
  const unsigned __int16 *v95; // r8
  enum BackgroundType *v96; // rdx
  SystemSettings::Personalization *v97; // rcx
  char IsTextInputPreviewVisible; // al
  const unsigned __int16 *v99; // r8
  enum BackgroundType *v100; // rdx
  SystemSettings::Personalization *v101; // rcx
  char v102; // al
  unsigned int ThemeListItemColors; // eax
  _BYTE v104[8]; // [rsp+20h] [rbp-10h] BYREF
  HSTRING v105; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE8F0, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji,>((SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji **)&v105);
    v7 = v105;
    v8 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))v105)(
           v105,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1060LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v8);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
      return v9;
    }
LABEL_5:
    (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE860, v6) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping,>((SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping **)&v105);
    v7 = v105;
    v12 = (**(__int64 (__fastcall ***)(HSTRING, GUID *, struct IInspectable **))v105)(
            v105,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1065LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v12);
      (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v7 + 16LL))(v7);
      return v9;
    }
    goto LABEL_5;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE888, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1069LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE9A8, v13) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1074LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE9E0, v16) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(word_180389750, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1079LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE910, v17) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*(&word_180389750 + 1), a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1084LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0F8, v18) )
  {
    if ( *((_BYTE *)this + 441) )
    {
      IsImageBackgroundForCustomTheme = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(
                                          v20,
                                          v19);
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
    v15 = 1104LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE120, v21) )
  {
    v24 = wcscmp_0(*((const wchar_t **)this + 44), L"theme");
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v24 == 0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1109LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE5D0, v23) )
  {
    BackgroundAcrylicType = SystemSettings::Personalization::GetBackgroundAcrylicType((const wchar_t **)this + 38, v25);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundAcrylicType, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1113LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE600, v26) )
  {
    v29 = wcscmp_0(*((const wchar_t **)this + 44), L"monochrome");
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v29 == 0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1118LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE960, v28) )
  {
    if ( *((_BYTE *)this + 441) )
    {
      if ( SystemSettings::Personalization::TouchKeyboardSingleton::IsCHSIMEImageBackgroundForCustomTheme(v31, v30)
        || (v35 = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v34, v33)) != 0 )
      {
        v35 = 1;
      }
    }
    else
    {
      v35 = wcscmp_0(*((const wchar_t **)this + 44), L"image") == 0;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v35, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1140LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE588, v32)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE5A8, v37)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", v38)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE740, v39)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE790, v40)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE628, v41)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE668, v42)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", v43)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", v44)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD558, v45)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE468, v46)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", v47)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE720, v48) )
  {
    ThemeListItemColors = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                            v36,
                            (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                            a2);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(ThemeListItemColors, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1149LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE820, v49) )
  {
    BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                          v50,
                                          (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304));
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1154LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE848, v51) )
  {
    KeyOpacity = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                   (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                   (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                   0,
                   v54);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(KeyOpacity, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1159LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE7D8, v53) )
  {
    if ( *((_BYTE *)this + 441) )
    {
      v58 = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
              (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
              (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
              1,
              v57);
    }
    else
    {
      v59 = *((_DWORD *)this + 86);
      if ( (unsigned int)v59 < 0x64 )
      {
        v58 = (100.0 - (double)v59) / 100.0;
      }
      else
      {
        v58 = 0.0;
      }
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v58, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1174LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE570, v56) )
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
    v15 = 1198LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE7F8, v60) )
  {
    SystemSettings::Personalization::GenerateAccentColors((const wchar_t **)this + 38, v62, v63, v64);
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v66, v65, v67, v68);
    v70 = SystemSettings::Personalization::m_accentColorLight2;
    if ( IsAppLightTheme )
    {
      v70 = SystemSettings::Personalization::m_accentColorDark1;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v70, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1203LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FED10, (const unsigned __int16 *)v63) )
  {
    if ( *((_BYTE *)this + 441) )
    {
      Boolean = SystemSettings::DataModel::WindowsCreateString(
                  (SystemSettings::DataModel *)L"SuggestionTextColor",
                  (unsigned __int16 *)&v105,
                  v72);
      if ( Boolean >= 0 )
      {
        v75 = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                v74,
                (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304),
                (SystemSettings::DataModel *)v105);
        Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v75, a3);
        if ( Boolean >= 0 )
        {
          return 0LL;
        }
        v15 = 1212LL;
      }
      else
      {
        v15 = 1210LL;
      }
    }
    else
    {
      IsLightTheme = SystemSettings::Personalization::IsLightTheme(
                       (SystemSettings::Personalization *)*((unsigned int *)this + 76),
                       v71,
                       (__int64)v72,
                       v73);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(!IsLightTheme ? 0xFFFFFF : 0, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 1217LL;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE8B8, (const unsigned __int16 *)v72) )
  {
    if ( *((_BYTE *)this + 441) )
    {
      v78 = 0.0;
    }
    else
    {
      v78 = DOUBLE_0_2;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v78, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1223LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FED48, v77) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(0.3, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1227LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEC80, v79) )
  {
    CHSIMEBackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetCHSIMEBackgroundImagePathWithBrightness(
                                                v80,
                                                (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304));
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)CHSIMEBackgroundImagePathWithBrightness,
           &pszDefault,
           v83) )
    {
      CHSIMEBackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                                  v84,
                                                  (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 304));
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(CHSIMEBackgroundImagePathWithBrightness, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1236LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FECD0, v81) )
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
    v15 = 1260LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEE98, v85) )
  {
    if ( SystemSettings::Personalization::GetIsHighContrast(v87) )
    {
      v89 = DOUBLE_0_35;
    }
    else
    {
      v89 = DOUBLE_1_0;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v89, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1265LL;
    goto LABEL_14;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCA90, v88) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC80, v90) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC8D0, v93) )
      {
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v105);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)v105 == 1 )
          {
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1295LL;
          }
          else
          {
            IsTextInputPreviewVisible = SystemSettings::Personalization::IsTextInputPreviewVisible(v97, v96);
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsTextInputPreviewVisible, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1300LL;
          }
        }
        else
        {
          v15 = 1291LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC958, v95) )
      {
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v105);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)v105 == 1 )
          {
            v102 = SystemSettings::Personalization::IsTextInputPreviewVisible(v101, v100);
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v102, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1315LL;
          }
          else
          {
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 1310LL;
          }
        }
        else
        {
          v15 = 1306LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC990, v99) )
      {
        LODWORD(v105) = 0;
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                    (enum DESKTOP_WALLPAPER_POSITION *)&v105);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)v105 )
          {
            switch ( (_DWORD)v105 )
            {
              case 2:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1329LL;
                break;
              case 3:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Uniform", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1333LL;
                break;
              case 4:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1337LL;
                break;
              case 1:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1341LL;
                break;
              default:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 1345LL;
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
            v15 = 1325LL;
          }
        }
        else
        {
          v15 = 1321LL;
        }
      }
      else
      {
        Boolean = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
        if ( Boolean >= 0 )
        {
          return 0LL;
        }
        v15 = 1350LL;
      }
      goto LABEL_14;
    }
    v104[0] = 0;
    Boolean = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                (SystemSettings::Personalization *)v104,
                v92);
    if ( Boolean < 0 )
    {
      v15 = 1275LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    if ( v104[0] )
    {
      v94 = 0;
      LODWORD(v105) = 0;
    }
    else
    {
      Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                  (SystemSettings::Personalization::TextInput_PreviewControl *)((char *)this + 448),
                  (unsigned int *)&v105);
      if ( Boolean < 0 )
      {
        v15 = 1284LL;
        goto LABEL_14;
      }
      v94 = (unsigned int)v105;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v94, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 1286LL;
    goto LABEL_14;
  }
  wil::AcquireSRWLockShared((RTL_SRWLOCK **)&v105, (RTL_SRWLOCK *)this + 63);
  v91 = wil::com_ptr_t<Windows::Storage::Streams::IRandomAccessStream,wil::err_returncode_policy>::copy_to<IInspectable>(
          (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))this + 64,
          a3);
  Boolean = v91;
  if ( v91 >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v105);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1270LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
    (const char *)(unsigned int)v91);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v105);
  return (unsigned int)Boolean;
}
