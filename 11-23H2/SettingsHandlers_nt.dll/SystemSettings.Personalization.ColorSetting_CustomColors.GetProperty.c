/*
 * XREFs of ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::GetProperty(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int InitialColor; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  HSTRING *v14; // r8
  int ResourceStringById; // eax
  unsigned int v16; // edi
  HSTRING v17; // rbx
  __int64 v18; // rdx
  HSTRING v19; // rcx
  const unsigned __int16 *v20; // r8
  HSTRING *v21; // r8
  const unsigned __int16 *v22; // r8
  HSTRING *v23; // r8
  const unsigned __int16 *v24; // r8
  const unsigned __int16 *v25; // r8
  int v26; // ecx
  int v27; // ecx
  HSTRING *v28; // r8
  int v29; // eax
  __int64 v30; // rdx
  HSTRING *v31; // r8
  int v32; // eax
  bool v33; // [rsp+20h] [rbp-50h]
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v35; // [rsp+38h] [rbp-38h] BYREF
  float v36; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned int v37[8]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DDAE8, (const unsigned __int16 *)a3) )
  {
    InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
    if ( InitialColor < 0 )
    {
      v8 = 733LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)InitialColor);
      return (unsigned int)InitialColor;
    }
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 63), a3);
    if ( InitialColor < 0 )
    {
      v8 = 734LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DDAC8, v6) )
  {
    if ( *((_DWORD *)this + 63) == 195948557 )
    {
      InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
      if ( InitialColor < 0 )
      {
        v8 = 740LL;
        goto LABEL_4;
      }
    }
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 63), a3);
    if ( InitialColor < 0 )
    {
      v8 = 743LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6820, v10) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(*((_DWORD *)this + 63), a3);
    if ( InitialColor < 0 )
    {
      v8 = 747LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F67F0, v11) )
  {
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)*((unsigned int *)this + 63), (__int64)&string, &v36, (float *)&v35);
    AccentColors::GetAccentVariants(
      *((unsigned int *)this + 63),
      *(float *)&string,
      v36,
      COERCE_DOUBLE((unsigned __int64)v35),
      v33,
      v37);
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v37[6], a3);
    if ( InitialColor < 0 )
    {
      v8 = 758LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F67C0, v12) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_Color_CustomColorDescription",
                           &string,
                           v14);
    v16 = ResourceStringById;
    v17 = string;
    if ( ResourceStringById < 0 )
    {
      v18 = 763LL;
LABEL_24:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v18,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)ResourceStringById);
LABEL_25:
      v19 = v17;
LABEL_26:
      WindowsDeleteString(v19);
      return v16;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v16 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v18 = 764LL;
      goto LABEL_24;
    }
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6710, v13) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_Color_CustomColorPreviewDescription",
                           &string,
                           v21);
    v16 = ResourceStringById;
    v17 = string;
    if ( ResourceStringById < 0 )
    {
      v18 = 769LL;
      goto LABEL_24;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v16 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v18 = 770LL;
      goto LABEL_24;
    }
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6AC0, v20) )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           L"SystemSettings_Personalize_Color_CustomColorPreviewText",
                           &string,
                           v23);
    v16 = ResourceStringById;
    v17 = string;
    if ( ResourceStringById < 0 )
    {
      v18 = 775LL;
      goto LABEL_24;
    }
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
    v16 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v18 = 776LL;
      goto LABEL_24;
    }
    goto LABEL_61;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6880, v22) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_DWORD *)this + 64) != 0, a3);
    if ( InitialColor < 0 )
    {
      v8 = 780LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802DDB08, v24) )
  {
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 248), a3);
    if ( InitialColor < 0 )
    {
      v8 = 784LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F6848, v25) )
  {
    InitialColor = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                     (__int64)this,
                     a2,
                     (const unsigned __int16 *)a3);
    if ( InitialColor < 0 )
    {
      v8 = 807LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v17 = 0LL;
  v26 = *((_DWORD *)this + 64);
  if ( v26 )
  {
    v27 = v26 - 1;
    if ( v27 )
    {
      if ( v27 == 1 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        v29 = SystemSettings::DataModel::GetResourceStringById(
                L"SystemSettings_Personalize_Color_CustomColorErrorDescription",
                &string,
                v28);
        v16 = v29;
        if ( v29 < 0 )
        {
          v30 = 800LL;
LABEL_52:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v30,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v29);
          v17 = string;
          goto LABEL_25;
        }
        v17 = string;
        ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
        v16 = ResourceStringById;
        if ( ResourceStringById < 0 )
        {
          v18 = 801LL;
          goto LABEL_24;
        }
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v29 = SystemSettings::DataModel::GetResourceStringById(
              L"SystemSettings_Personalize_Color_CustomColorLumErrorDescription",
              &string,
              v31);
      v16 = v29;
      if ( v29 < 0 )
      {
        v30 = 796LL;
        goto LABEL_52;
      }
      v17 = string;
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a3);
      v16 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v18 = 797LL;
        goto LABEL_24;
      }
    }
  }
  else
  {
    v32 = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3);
    v16 = v32;
    if ( v32 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        793LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v32);
      v19 = 0LL;
      goto LABEL_26;
    }
  }
LABEL_61:
  WindowsDeleteString(v17);
  return 0LL;
}
