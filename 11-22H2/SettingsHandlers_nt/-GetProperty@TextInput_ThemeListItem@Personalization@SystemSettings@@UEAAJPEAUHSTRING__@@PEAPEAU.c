/*
 * XREFs of ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180168AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800259F8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D710 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18005F654 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z @ 0x180066348 (-reset@-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDeleteString@@YA.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x18015B4A0 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018CE50 (-GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@.c)
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@PEBG@Z @ 0x18018D430 (-GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA-AW4Img.c)
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ @ 0x18018D5EC (-GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z @ 0x1801909EC (-GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEA.c)
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z @ 0x180190FE4 (-GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThem.c)
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z @ 0x180191070 (-GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKey.c)
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NPEBG@Z @ 0x1801916A0 (-IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NPE.c)
 *     wcscmp_0 @ 0x18025BC24 (wcscmp_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeListItem::GetProperty(
        SystemSettings::Personalization::TextInput_ThemeListItem *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  bool IsHstringEqual; // al
  SystemSettings::Personalization *v7; // rcx
  const unsigned __int16 *v8; // r8
  double v9; // xmm0_8
  int Double; // eax
  const char *v11; // r9
  unsigned int v12; // ebx
  __int64 result; // rax
  const unsigned __int16 *v14; // rdx
  SystemSettings::Personalization::TouchKeyboardSingleton *v15; // rcx
  const unsigned __int16 *v16; // r8
  char v17; // cl
  const wchar_t *v18; // rbx
  int Boolean; // eax
  unsigned int v20; // ebx
  const unsigned __int16 *v21; // rdx
  SystemSettings::Personalization::TouchKeyboardSingleton *v22; // rcx
  const unsigned __int16 *v23; // r8
  char IsImageBackgroundForCustomTheme; // al
  int v25; // eax
  unsigned int v26; // ebx
  const unsigned __int16 *v27; // r8
  int v28; // eax
  int v29; // eax
  unsigned int v30; // ebx
  const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *v31; // rdx
  const unsigned __int16 *v32; // r8
  const WCHAR *BackgroundAcrylicType; // rax
  unsigned int v34; // r8d
  int v35; // eax
  unsigned int v36; // ebx
  const unsigned __int16 *v37; // r8
  int v38; // eax
  int v39; // eax
  unsigned int v40; // ebx
  SystemSettings::Personalization::TouchKeyboardSingleton *v41; // rcx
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
  int v53; // eax
  unsigned int v54; // ebx
  const unsigned __int16 *v55; // r8
  double KeyOpacity; // xmm0_8
  int v57; // eax
  unsigned int v58; // ebx
  const unsigned __int16 *v59; // r8
  double v60; // xmm0_8
  int v61; // eax
  unsigned int v62; // ebx
  const unsigned __int16 *v63; // r8
  int CurrentCustomThemeBackgroundStretchTypeUnvalidated; // eax
  int v65; // eax
  unsigned int v66; // ebx
  const unsigned __int16 *v67; // r8
  HSTRING *v68; // r8
  int ResourceStringById; // eax
  unsigned int v70; // ebx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v72; // r8d
  int v73; // eax
  unsigned int v74; // ebx
  const unsigned __int16 *v75; // r8
  int v76; // eax
  unsigned int v77; // ebx
  const unsigned __int16 *v78; // r8
  int v79; // eax
  unsigned int v80; // ebx
  double v81; // xmm0_8
  int v82; // eax
  unsigned int v83; // ebx
  int Property; // eax
  unsigned int v85; // ebx
  unsigned int ThemeListItemColors; // eax
  int UInt32; // eax
  unsigned int v88; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+48h] [rbp+20h] BYREF

  IsHstringEqual = SystemSettings::DataModel::IsHstringEqual(
                     a2,
                     (const WCHAR *)&stru_1802FE048,
                     (const unsigned __int16 *)a3);
  try
  {
    if ( IsHstringEqual )
    {
      if ( SystemSettings::Personalization::GetIsHighContrast(v7) )
        v9 = DOUBLE_0_35;
      else
        v9 = DOUBLE_1_0;
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v9, a3);
      v12 = Double;
      if ( Double < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2AB,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Double);
        return v12;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE078, v8) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        v17 = !SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(v15, v14);
      }
      else
      {
        v18 = (const wchar_t *)*((_QWORD *)this + 37);
        v17 = wcscmp_0(v18, L"monochrome") && wcscmp_0(v18, L"image") && wcscmp_0(v18, L"theme");
      }
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v17, a3);
      v20 = Boolean;
      if ( Boolean < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BA,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Boolean);
        return v20;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0F8, v16) )
    {
      if ( *((_BYTE *)this + 385) )
        IsImageBackgroundForCustomTheme = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(
                                            v22,
                                            v21);
      else
        IsImageBackgroundForCustomTheme = wcscmp_0(*((const wchar_t **)this + 37), L"image") == 0;
      v25 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsImageBackgroundForCustomTheme, a3);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v25);
        return v26;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE120, v23) )
    {
      v28 = wcscmp_0(*((const wchar_t **)this + 37), L"theme");
      v29 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v28 == 0, a3);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2CC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v29);
        return v30;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE5D0, v27) )
    {
      BackgroundAcrylicType = (const WCHAR *)SystemSettings::Personalization::GetBackgroundAcrylicType(
                                               (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                                               v31);
      v35 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundAcrylicType, a3, v34);
      v36 = v35;
      if ( v35 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v35);
        return v36;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE600, v32) )
    {
      v38 = wcscmp_0(*((const wchar_t **)this + 37), L"monochrome");
      v39 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v38 == 0, a3);
      v40 = v39;
      if ( v39 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2D5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v39);
        return v40;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE588, v37)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE5A8, v42)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE698, v43)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE6C8, v44)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE628, v45)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE668, v46)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD558, v47)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE468, v48) )
    {
      ThemeListItemColors = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                              v41,
                              (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                              (HSTRING)a2);
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(ThemeListItemColors, a3);
      v88 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2DD,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)UInt32);
        return v88;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE4A0, v49) )
    {
      BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                            v50,
                                            (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248));
      v53 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
      v54 = v53;
      if ( v53 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E2,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v53);
        return v54;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE400, v51) )
    {
      KeyOpacity = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                     (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                     (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                     0);
      v57 = SystemSettings::DataModel::PropValueHelper::CreateDouble(KeyOpacity, a3);
      v58 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2E7,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v57);
        return v58;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE438, v55) )
    {
      if ( !wcscmp_0(*((const wchar_t **)this + 38), L"systemaccent") )
        v60 = DOUBLE_0_4;
      else
        v60 = DOUBLE_1_0;
      v61 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v60, a3);
      v62 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2ED,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v61);
        return v62;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE570, v59) )
    {
      if ( *((_BYTE *)this + 385) )
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
      else
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 87);
      v65 = SystemSettings::DataModel::PropValueHelper::CreateString(
              (const WCHAR *)(&off_1802B0730)[3 * CurrentCustomThemeBackgroundStretchTypeUnvalidated],
              a3,
              (unsigned int)v63);
      v66 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FC,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v65);
        return v66;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE4E8, v63) )
    {
      string = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>::reset(
        &string,
        0LL);
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*((const WCHAR **)this + 47), &string, v68);
      v70 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x301,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::String::~String(&string);
        return v70;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v73 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3, v72);
      v74 = v73;
      if ( v73 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x303,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v73);
        Windows::Internal::String::~String(&string);
        return v74;
      }
      Windows::Internal::String::~String(&string);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"IsCustomTheme", v67) )
    {
      v76 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 385), a3);
      v77 = v76;
      if ( v76 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x308,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v76);
        return v77;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE520, v75) )
    {
      v79 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_180389720, a3);
      v80 = v79;
      if ( v79 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30D,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v79);
        return v80;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE8B8, v78) )
    {
      if ( *((_BYTE *)this + 385) )
        v81 = 0.0;
      else
        v81 = DOUBLE_0_2;
      v82 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v81, a3);
      v83 = v82;
      if ( v82 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x312,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v82);
        return v83;
      }
    }
    else
    {
      Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   (const unsigned __int16 *)a3);
      v85 = Property;
      if ( Property < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x316,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Property);
        return v85;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                           v11);
  }
  return result;
}
