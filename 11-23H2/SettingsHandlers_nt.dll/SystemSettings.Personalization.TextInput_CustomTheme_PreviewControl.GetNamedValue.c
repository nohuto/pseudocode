/*
 * XREFs of ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@UIInspectable@@@?$com_ptr_t@UIRandomAccessStream@Streams@Storage@Windows@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIInspectable@@@Z
 *     ??$Make@VTextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@@12@XZ
 *     ??$Make@VTextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_CustomTheme_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@@12@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?AcquireSRWLockShared@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetBackgroundColor@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAK@Z
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetCurrentBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ
 *     ?GetCurrentCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 *     ?GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z
 *     ?GetPosition@DesktopWallpaperHelper@Personalization@SystemSettings@@QEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsCHSIMEImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsTextInputPreviewVisible@Personalization@SystemSettings@@YA_NXZ
 *     ?IsTouchkeyboardImageBackgroundExisting@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA_NXZ
 *     ?IsWallpaperDisabledDueToEaseOfAccess@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WindowsCreateString@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::GetNamedValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  RTL_SRWLOCK *v7; // rbx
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
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v19; // rcx
  const unsigned __int16 *v20; // r8
  char IsTouchkeyboardImageBackgroundExisting; // al
  const unsigned __int16 *v22; // r8
  const unsigned __int16 *v23; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v24; // rcx
  const unsigned __int16 *v25; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v26; // rcx
  char v27; // al
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v28; // rcx
  const unsigned __int16 *v29; // r8
  unsigned int v30; // r9d
  const unsigned __int16 *v31; // r8
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // r8
  const unsigned __int16 *v34; // r8
  const unsigned __int16 *v35; // r8
  HSTRING *v36; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v37; // rcx
  unsigned int v38; // r9d
  HSTRING *v39; // r8
  __int64 v40; // rdx
  SystemSettings::Personalization *v41; // rcx
  const unsigned __int16 *v42; // r8
  unsigned int v43; // r9d
  bool IsAppLightTheme; // al
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v45; // rcx
  const unsigned __int16 *v46; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v47; // rcx
  HSTRING BackgroundImagePathWithBrightness; // rax
  const unsigned __int16 *v49; // r8
  int CurrentBackgroundImageStretchType; // eax
  SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *v51; // rcx
  const unsigned __int16 *v52; // r8
  bool *v53; // r9
  __int64 v54; // r8
  const unsigned __int16 *v55; // r8
  const unsigned __int16 *v56; // r8
  const unsigned __int16 *v57; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v58; // rcx
  const unsigned __int16 *v59; // r8
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v60; // rcx
  HSTRING CHSIMEBackgroundImagePathWithBrightness; // rax
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v62; // rcx
  HSTRING v63; // rax
  const unsigned __int16 *v64; // r8
  int CurrentCHSIMEBackgroundImageStretchType; // eax
  SystemSettings::Personalization *v66; // rcx
  const unsigned __int16 *v67; // r8
  double v68; // xmm0_8
  const unsigned __int16 *v69; // r8
  int v70; // eax
  bool *v71; // rdx
  const unsigned __int16 *v72; // r8
  unsigned int v73; // ecx
  const unsigned __int16 *v74; // r8
  enum BackgroundType *v75; // rdx
  SystemSettings::Personalization *v76; // rcx
  char IsTextInputPreviewVisible; // al
  const unsigned __int16 *v78; // r8
  enum BackgroundType *v79; // rdx
  SystemSettings::Personalization *v80; // rcx
  char v81; // al
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v82; // rcx
  unsigned int v83; // r9d
  HSTRING v84[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]
  RTL_SRWLOCK *v86; // [rsp+58h] [rbp+28h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE8F0, (const unsigned __int16 *)a3) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji,>((SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji **)&v86);
    v7 = v86;
    v8 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v86->Ptr)(
           v86,
           &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
           a3);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2212LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v8);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 2))(v7);
      return v9;
    }
LABEL_5:
    (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 2))(v7);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE860, v6) )
  {
    Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping,>((SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_VoiceTyping **)&v86);
    v7 = v86;
    v12 = (*(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, struct IInspectable **))v86->Ptr)(
            v86,
            &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
            a3);
    v9 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2217LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v12);
      (*((void (__fastcall **)(RTL_SRWLOCK *))v7->Ptr + 2))(v7);
      return v9;
    }
    goto LABEL_5;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE888, v11) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2221LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE9A8, v13) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2226LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE9E0, v16) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(word_1803898D8, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2231LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE910, v17) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*(&word_1803898D8 + 1), a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2236LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0F8, v18) )
  {
    IsTouchkeyboardImageBackgroundExisting = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(v19);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsTouchkeyboardImageBackgroundExisting, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2241LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE600, v20) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2245LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FFE20, v22) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2249LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE960, v23) )
  {
    if ( SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(v24)
      || (v27 = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(v26)) != 0 )
    {
      v27 = 1;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v27, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2255LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"KeyLabelColor", v25)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"SuggestionTextColor", v29)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"KeyColor", v31)
    || SystemSettings::DataModel::IsHstringEqual(a2, L"CHSIMESuggestionTextColor", v32)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE628, v33)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE7F8, v34) )
  {
    SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
      v28,
      a2,
      (unsigned int *)&v86,
      v30);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)v86, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2263LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FED10, v35) )
  {
    Boolean = SystemSettings::DataModel::WindowsCreateString(
                (SystemSettings::DataModel *)L"SuggestionTextColor",
                (unsigned __int16 *)v84,
                v36);
    if ( Boolean >= 0 )
    {
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
        v37,
        (SystemSettings::Personalization *)v84[0],
        (unsigned int *)&v86,
        v38);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)v86, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 2271LL;
    }
    else
    {
      v15 = 2269LL;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE588, (const unsigned __int16 *)v36)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE5A8, (const unsigned __int16 *)v39)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE720, (const unsigned __int16 *)v39)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE740, (const unsigned __int16 *)v39)
    || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE790, (const unsigned __int16 *)v39) )
  {
    Boolean = SystemSettings::DataModel::WindowsCreateString(
                (SystemSettings::DataModel *)L"WindowColor",
                (unsigned __int16 *)v84,
                v39);
    if ( Boolean >= 0 )
    {
      SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentSelectedColor(
        v82,
        (SystemSettings::Personalization *)v84[0],
        (unsigned int *)&v86,
        v83);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32((unsigned int)v86, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 2283LL;
    }
    else
    {
      v15 = 2280LL;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE668, (const unsigned __int16 *)v39) )
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v41, v40, (__int64)v42, v43);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(IsAppLightTheme ? 0xFFFFFF : 0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2288LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE820, v42) )
  {
    if ( !SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(v45) )
    {
      return 0LL;
    }
    BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(v47);
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2295LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE570, v46) )
  {
    CurrentBackgroundImageStretchType = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundImageStretchType();
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                + 3 * CurrentBackgroundImageStretchType
                + 2),
                a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2302LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE848, v49) )
  {
    v54 = 0LL;
LABEL_70:
    SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::GetKeyOpacityValue(v51, a3, v54, v53);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE7D8, v52) )
  {
    v54 = 1LL;
    goto LABEL_70;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE8B8, v55) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(0.0, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2314LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FED48, v56) )
  {
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(0.3, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2318LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEC80, v57) )
  {
    if ( SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsCHSIMEImageBackgroundExisting(v58) )
    {
      CHSIMEBackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCHSIMEBackgroundImagePathWithBrightness(v60);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(CHSIMEBackgroundImagePathWithBrightness, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 2325LL;
    }
    else
    {
      if ( !SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::IsTouchkeyboardImageBackgroundExisting(v60) )
      {
        return 0LL;
      }
      v63 = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetBackgroundImagePathWithBrightness(v62);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(v63, a3);
      if ( Boolean >= 0 )
      {
        return 0LL;
      }
      v15 = 2330LL;
    }
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FECD0, v59) )
  {
    CurrentCHSIMEBackgroundImageStretchType = SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundImageStretchType();
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(
                *((const unsigned __int16 **)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                + 3 * CurrentCHSIMEBackgroundImageStretchType
                + 2),
                a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2337LL;
    goto LABEL_14;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FEE98, v64) )
  {
    if ( SystemSettings::Personalization::GetIsHighContrast(v66) )
    {
      v68 = DOUBLE_0_35;
    }
    else
    {
      v68 = DOUBLE_1_0;
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateDouble(v68, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2342LL;
    goto LABEL_14;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCA90, v67) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FCC80, v69) )
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC8D0, v72) )
      {
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::DesktopWallpaperHelper *)&this[38],
                    (enum DESKTOP_WALLPAPER_POSITION *)&v86);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)v86 == 1 )
          {
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 2372LL;
          }
          else
          {
            IsTextInputPreviewVisible = SystemSettings::Personalization::IsTextInputPreviewVisible(v76, v75);
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsTextInputPreviewVisible, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 2377LL;
          }
        }
        else
        {
          v15 = 2368LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC958, v74) )
      {
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::DesktopWallpaperHelper *)&this[38],
                    (enum DESKTOP_WALLPAPER_POSITION *)&v86);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)v86 == 1 )
          {
            v81 = SystemSettings::Personalization::IsTextInputPreviewVisible(v80, v79);
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v81, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 2392LL;
          }
          else
          {
            Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(0, a3);
            if ( Boolean >= 0 )
            {
              return 0LL;
            }
            v15 = 2387LL;
          }
        }
        else
        {
          v15 = 2383LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FC990, v78) )
      {
        LODWORD(v86) = 0;
        Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetPosition(
                    (SystemSettings::Personalization::DesktopWallpaperHelper *)&this[38],
                    (enum DESKTOP_WALLPAPER_POSITION *)&v86);
        if ( Boolean >= 0 )
        {
          if ( (_DWORD)v86 )
          {
            switch ( (_DWORD)v86 )
            {
              case 2:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Fill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 2406LL;
                break;
              case 3:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"Uniform", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 2410LL;
                break;
              case 4:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 2414LL;
                break;
              case 1:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"None", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 2418LL;
                break;
              default:
                Boolean = SystemSettings::DataModel::PropValueHelper::CreateString(L"UniformToFill", a3);
                if ( Boolean >= 0 )
                {
                  return 0LL;
                }
                v15 = 2422LL;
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
            v15 = 2402LL;
          }
        }
        else
        {
          v15 = 2398LL;
        }
      }
      else
      {
        Boolean = SystemSettings::DataModel::CSettingBase::GetProperty(
                    (SystemSettings::DataModel::CSettingBase *)this,
                    (HSTRING)a2,
                    a3);
        if ( Boolean >= 0 )
        {
          return 0LL;
        }
        v15 = 2427LL;
      }
      goto LABEL_14;
    }
    LOBYTE(v86) = 0;
    Boolean = SystemSettings::Personalization::IsWallpaperDisabledDueToEaseOfAccess(
                (SystemSettings::Personalization *)&v86,
                v71);
    if ( Boolean < 0 )
    {
      v15 = 2352LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v15,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)Boolean);
      return (unsigned int)Boolean;
    }
    if ( (_BYTE)v86 )
    {
      v73 = 0;
      LODWORD(v84[0]) = 0;
    }
    else
    {
      Boolean = SystemSettings::Personalization::DesktopWallpaperHelper::GetBackgroundColor(
                  (SystemSettings::Personalization::DesktopWallpaperHelper *)&this[38],
                  (unsigned int *)v84);
      if ( Boolean < 0 )
      {
        v15 = 2361LL;
        goto LABEL_14;
      }
      v73 = (unsigned int)v84[0];
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v73, a3);
    if ( Boolean >= 0 )
    {
      return 0LL;
    }
    v15 = 2363LL;
    goto LABEL_14;
  }
  wil::AcquireSRWLockShared(&v86, this + 45);
  v70 = wil::com_ptr_t<Windows::Storage::Streams::IRandomAccessStream,wil::err_returncode_policy>::copy_to<IInspectable>(
          &this[46],
          a3);
  Boolean = v70;
  if ( v70 >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v86);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2347LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)v70);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v86);
  return (unsigned int)Boolean;
}
