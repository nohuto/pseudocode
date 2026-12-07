/*
 * XREFs of ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetBackgroundAcrylicType@Personalization@SystemSettings@@YAPEBGAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@PEBG@Z
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 *     ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANAEBVTouchKeyboardThemeItemModel@23@_N@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?GetThemeListItemColors@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAKAEBVTouchKeyboardThemeItemModel@23@PEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?IsImageBackgroundForCustomTheme@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NPEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     wcscmp_0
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
  const unsigned __int16 *BackgroundAcrylicType; // rax
  int v34; // eax
  unsigned int v35; // ebx
  const unsigned __int16 *v36; // r8
  int v37; // eax
  int v38; // eax
  unsigned int v39; // ebx
  SystemSettings::Personalization::TouchKeyboardSingleton *v40; // rcx
  const unsigned __int16 *v41; // r8
  const unsigned __int16 *v42; // r8
  const unsigned __int16 *v43; // r8
  const unsigned __int16 *v44; // r8
  const unsigned __int16 *v45; // r8
  const unsigned __int16 *v46; // r8
  const unsigned __int16 *v47; // r8
  const unsigned __int16 *v48; // r8
  SystemSettings::Personalization::TouchKeyboardSingleton *v49; // rcx
  const unsigned __int16 *v50; // r8
  HSTRING BackgroundImagePathWithBrightness; // rax
  int v52; // eax
  unsigned int v53; // ebx
  const unsigned __int16 *v54; // r8
  unsigned int *v55; // r9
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
  const unsigned __int16 *StringRawBuffer; // rax
  int v72; // eax
  unsigned int v73; // ebx
  const unsigned __int16 *v74; // r8
  int v75; // eax
  unsigned int v76; // ebx
  const unsigned __int16 *v77; // r8
  int v78; // eax
  unsigned int v79; // ebx
  double v80; // xmm0_8
  int v81; // eax
  unsigned int v82; // ebx
  int Property; // eax
  unsigned int v84; // ebx
  unsigned int ThemeListItemColors; // eax
  int UInt32; // eax
  unsigned int v87; // ebx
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
      {
        v9 = DOUBLE_0_35;
      }
      else
      {
        v9 = DOUBLE_1_0;
      }
      Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v9, a3);
      v12 = Double;
      if ( Double < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          683LL,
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
          698LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Boolean);
        return v20;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0F8, v16) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        IsImageBackgroundForCustomTheme = SystemSettings::Personalization::TouchKeyboardSingleton::IsImageBackgroundForCustomTheme(
                                            v22,
                                            v21);
      }
      else
      {
        IsImageBackgroundForCustomTheme = wcscmp_0(*((const wchar_t **)this + 37), L"image") == 0;
      }
      v25 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(IsImageBackgroundForCustomTheme, a3);
      v26 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          711LL,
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
          716LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v29);
        return v30;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE5D0, v27) )
    {
      BackgroundAcrylicType = SystemSettings::Personalization::GetBackgroundAcrylicType(
                                (const wchar_t **)this + 31,
                                v31);
      v34 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundAcrylicType, a3);
      v35 = v34;
      if ( v34 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          720LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v34);
        return v35;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE600, v32) )
    {
      v37 = wcscmp_0(*((const wchar_t **)this + 37), L"monochrome");
      v38 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v37 == 0, a3);
      v39 = v38;
      if ( v38 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          725LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v38);
        return v39;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE588, v36)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE5A8, v41)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE698, v42)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE6C8, v43)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE628, v44)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE668, v45)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FD558, v46)
           || SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE468, v47) )
    {
      ThemeListItemColors = SystemSettings::Personalization::TouchKeyboardSingleton::GetThemeListItemColors(
                              v40,
                              (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                              a2);
      UInt32 = SystemSettings::DataModel::PropValueHelper::CreateUInt32(ThemeListItemColors, a3);
      v87 = UInt32;
      if ( UInt32 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          733LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)UInt32);
        return v87;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE4A0, v48) )
    {
      BackgroundImagePathWithBrightness = SystemSettings::Personalization::TouchKeyboardSingleton::GetBackgroundImagePathWithBrightness(
                                            v49,
                                            (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248));
      v52 = SystemSettings::DataModel::PropValueHelper::CreateString(BackgroundImagePathWithBrightness, a3);
      v53 = v52;
      if ( v52 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          738LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v52);
        return v53;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE400, v50) )
    {
      KeyOpacity = SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
                     (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
                     (SystemSettings::Personalization::TextInput_ThemeListItem *)((char *)this + 248),
                     0,
                     v55);
      v57 = SystemSettings::DataModel::PropValueHelper::CreateDouble(KeyOpacity, a3);
      v58 = v57;
      if ( v57 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          743LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v57);
        return v58;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE438, v54) )
    {
      if ( !wcscmp_0(*((const wchar_t **)this + 38), L"systemaccent") )
      {
        v60 = DOUBLE_0_4;
      }
      else
      {
        v60 = DOUBLE_1_0;
      }
      v61 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v60, a3);
      v62 = v61;
      if ( v61 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          749LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v61);
        return v62;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE570, v59) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
      }
      else
      {
        CurrentCustomThemeBackgroundStretchTypeUnvalidated = *((_DWORD *)this + 87);
      }
      v65 = SystemSettings::DataModel::PropValueHelper::CreateString(
              (&off_1802B0730)[3 * CurrentCustomThemeBackgroundStretchTypeUnvalidated],
              a3);
      v66 = v65;
      if ( v65 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          764LL,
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
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*((WCHAR **)this + 47), &string, v68);
      v70 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          769LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::String::~String(&string);
        return v70;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v72 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a3);
      v73 = v72;
      if ( v72 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          771LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v72);
        Windows::Internal::String::~String(&string);
        return v73;
      }
      Windows::Internal::String::~String(&string);
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, L"IsCustomTheme", v67) )
    {
      v75 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 385), a3);
      v76 = v75;
      if ( v75 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          776LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v75);
        return v76;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE520, v74) )
    {
      v78 = SystemSettings::DataModel::PropValueHelper::CreateBoolean(byte_180389720, a3);
      v79 = v78;
      if ( v78 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          781LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v78);
        return v79;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE8B8, v77) )
    {
      if ( *((_BYTE *)this + 385) )
      {
        v80 = 0.0;
      }
      else
      {
        v80 = DOUBLE_0_2;
      }
      v81 = SystemSettings::DataModel::PropValueHelper::CreateDouble(v80, a3);
      v82 = v81;
      if ( v81 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          786LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)v81);
        return v82;
      }
    }
    else
    {
      Property = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                   (__int64)this,
                   a2,
                   (const unsigned __int16 *)a3);
      v84 = Property;
      if ( Property < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          790LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          (const char *)(unsigned int)Property);
        return v84;
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x31A,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
                           v11);
  }
  return result;
}
