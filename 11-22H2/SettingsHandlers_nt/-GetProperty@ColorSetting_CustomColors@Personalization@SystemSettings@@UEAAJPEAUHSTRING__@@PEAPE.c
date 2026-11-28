/*
 * XREFs of ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011D690
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180025998 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800259F8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D710 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ @ 0x180120D54 (-_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18018A648 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x18024BDEC (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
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
  unsigned int v26; // r8d
  int v27; // ecx
  int v28; // ecx
  HSTRING *v29; // r8
  int v30; // eax
  __int64 v31; // rdx
  HSTRING *v32; // r8
  int v33; // eax
  float *v34; // [rsp+20h] [rbp-50h]
  bool v35; // [rsp+20h] [rbp-50h]
  HSTRING string; // [rsp+30h] [rbp-40h] BYREF
  float v37; // [rsp+38h] [rbp-38h] BYREF
  float v38; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned int v39[8]; // [rsp+40h] [rbp-30h] BYREF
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
        (void *)v8,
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
    AccentColorUtils::RGBtoHSL((AccentColorUtils *)*((unsigned int *)this + 63), (unsigned int)&string, &v38, &v37, v34);
    AccentColors::GetAccentVariants(*((_DWORD *)this + 63), *(float *)&string, v38, v37, v35, v39);
    InitialColor = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v39[6], a3);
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
                           (const WCHAR *)L"SystemSettings_Personalize_Color_CustomColorDescription",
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
        (void *)v18,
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
                           (const WCHAR *)L"SystemSettings_Personalize_Color_CustomColorPreviewDescription",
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
                           (const WCHAR *)L"SystemSettings_Personalize_Color_CustomColorPreviewText",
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
  v27 = *((_DWORD *)this + 64);
  if ( v27 )
  {
    v28 = v27 - 1;
    if ( v28 )
    {
      if ( v28 == 1 )
      {
        WindowsDeleteString(0LL);
        string = 0LL;
        v30 = SystemSettings::DataModel::GetResourceStringById(
                (const WCHAR *)L"SystemSettings_Personalize_Color_CustomColorErrorDescription",
                &string,
                v29);
        v16 = v30;
        if ( v30 < 0 )
        {
          v31 = 800LL;
LABEL_52:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v31,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v30);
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
      v30 = SystemSettings::DataModel::GetResourceStringById(
              (const WCHAR *)L"SystemSettings_Personalize_Color_CustomColorLumErrorDescription",
              &string,
              v32);
      v16 = v30;
      if ( v30 < 0 )
      {
        v31 = 796LL;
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
    v33 = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, v26);
    v16 = v33;
    if ( v33 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x319,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v33);
      v19 = 0LL;
      goto LABEL_26;
    }
  }
LABEL_61:
  WindowsDeleteString(v17);
  return 0LL;
}
