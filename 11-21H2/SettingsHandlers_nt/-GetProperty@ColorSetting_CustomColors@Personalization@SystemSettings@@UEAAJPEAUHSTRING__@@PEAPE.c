/*
 * XREFs of ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18010D820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ @ 0x180024098 (-_GetPVStatics@PropValueHelper@DataModel@SystemSettings@@CAJXZ.c)
 *     ?GetProperty@?$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180037B60 (-GetProperty@-$CActionSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettin.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ @ 0x180111E40 (-_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ.c)
 *     ?RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z @ 0x18014B7E4 (-RGBtoHSL@AccentColorUtils@@YAXKPEAM00@Z.c)
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x1802201D8 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::GetProperty(
        SystemSettings::Personalization::ColorSetting_CustomColors *this,
        HSTRING string,
        struct IInspectable **a3)
{
  const WCHAR *StringRawBuffer; // rax
  int InitialColor; // ebx
  __int64 v8; // rdx
  unsigned int v10; // esi
  const WCHAR *v11; // rax
  unsigned int v12; // r14d
  const WCHAR *v13; // rax
  unsigned int v14; // esi
  const WCHAR *v15; // rax
  unsigned int v16; // r10d
  const WCHAR *v17; // rax
  HSTRING *v18; // r8
  int ResourceStringById; // eax
  int PVStatics; // esi
  HSTRING v21; // rbx
  unsigned __int64 v22; // r9
  __int64 v23; // rdx
  const WCHAR *v24; // rax
  HSTRING *v25; // r8
  int v26; // eax
  const WCHAR *v27; // rax
  HSTRING *v28; // r8
  int v29; // eax
  const WCHAR *v30; // rax
  bool v31; // si
  __int64 v32; // rdx
  const WCHAR *v33; // rax
  char v34; // si
  __int64 v35; // rdx
  const WCHAR *v36; // rax
  unsigned int v37; // r8d
  int v38; // ecx
  int v39; // ecx
  HSTRING *v40; // r8
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rdx
  HSTRING *v44; // r8
  int v45; // eax
  unsigned int v46; // edi
  float *bIgnoreCase; // [rsp+20h] [rbp-50h]
  bool bIgnoreCasea; // [rsp+20h] [rbp-50h]
  HSTRING stringa; // [rsp+30h] [rbp-40h] BYREF
  float v50; // [rsp+38h] [rbp-38h] BYREF
  float v51; // [rsp+3Ch] [rbp-34h] BYREF
  unsigned int v52[8]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(StringRawBuffer, -1, L"InitialColor", -1, 0) == 2 )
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
    v10 = *((_DWORD *)this + 63);
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v10,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 734LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v11 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v11, -1, L"SelectedColor", -1, 0) == 2 )
  {
    v12 = *((_DWORD *)this + 63);
    if ( v12 == 195948557 )
    {
      InitialColor = SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(this);
      if ( InitialColor < 0 )
      {
        v8 = 740LL;
        goto LABEL_4;
      }
      v12 = *((_DWORD *)this + 63);
    }
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v12,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 743LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v13 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v13, -1, L"CurrentCustomColor", -1, 0) == 2 )
  {
    v14 = *((_DWORD *)this + 63);
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v14,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 747LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v15 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v15, -1, L"CurrentCustomColorB3", -1, 0) == 2 )
  {
    AccentColorUtils::RGBtoHSL(
      (AccentColorUtils *)*((unsigned int *)this + 63),
      (unsigned int)&stringa,
      &v51,
      &v50,
      bIgnoreCase);
    AccentColors::GetAccentVariants(v16, *(float *)&stringa, v51, v50, bIgnoreCasea, v52);
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, _QWORD, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 88LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v52[6],
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 758LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v17 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v17, -1, L"CustomColorDescription", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    stringa = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorDescription",
                           &stringa,
                           v18);
    PVStatics = ResourceStringById;
    v21 = stringa;
    if ( ResourceStringById < 0 )
    {
      v22 = (unsigned int)ResourceStringById;
      v23 = 763LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v23,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)v22);
LABEL_41:
      WindowsDeleteString(v21);
      return (unsigned int)PVStatics;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v21,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v22 = (unsigned int)PVStatics;
      v23 = 764LL;
      goto LABEL_40;
    }
    goto LABEL_95;
  }
  v24 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v24, -1, L"CustomColorPreviewDescription", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    stringa = 0LL;
    v26 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorPreviewDescription",
            &stringa,
            v25);
    PVStatics = v26;
    v21 = stringa;
    if ( v26 < 0 )
    {
      v22 = (unsigned int)v26;
      v23 = 769LL;
      goto LABEL_40;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v21,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v22 = (unsigned int)PVStatics;
      v23 = 770LL;
      goto LABEL_40;
    }
    goto LABEL_95;
  }
  v27 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v27, -1, L"CustomColorsPreviewText", -1, 0) == 2 )
  {
    WindowsDeleteString(0LL);
    stringa = 0LL;
    v29 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorPreviewText",
            &stringa,
            v28);
    PVStatics = v29;
    v21 = stringa;
    if ( v29 < 0 )
    {
      v22 = (unsigned int)v29;
      v23 = 775LL;
      goto LABEL_40;
    }
    PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( PVStatics < 0
      || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                        SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                        v21,
                        a3),
          PVStatics < 0) )
    {
      *a3 = 0LL;
    }
    if ( PVStatics < 0 )
    {
      v22 = (unsigned int)PVStatics;
      v23 = 776LL;
      goto LABEL_40;
    }
    goto LABEL_95;
  }
  v30 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v30, -1, L"ShowCustomColorError", -1, 0) == 2 )
  {
    v31 = *((_DWORD *)this + 64) != 0;
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (LOBYTE(v32) = v31,
          InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v32,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 780LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v33 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v33, -1, L"ShowAdvancedColorOptions", -1, 0) == 2 )
  {
    v34 = *((_BYTE *)this + 248);
    InitialColor = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
    if ( InitialColor < 0
      || (LOBYTE(v35) = v34,
          InitialColor = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, __int64, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 136LL))(
                           SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                           v35,
                           a3),
          InitialColor < 0) )
    {
      *a3 = 0LL;
    }
    if ( InitialColor < 0 )
    {
      v8 = 784LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v36 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v36, -1, L"CustomColorErrorDescription", -1, 0) != 2 )
  {
    InitialColor = SystemSettings::DataModel::CActionSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::GetProperty(
                     (__int64)this,
                     string,
                     a3);
    if ( InitialColor < 0 )
    {
      v8 = 807LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  v21 = 0LL;
  v38 = *((_DWORD *)this + 64);
  if ( v38 )
  {
    v39 = v38 - 1;
    if ( v39 )
    {
      if ( v39 == 1 )
      {
        WindowsDeleteString(0LL);
        stringa = 0LL;
        v41 = SystemSettings::DataModel::GetResourceStringById(
                (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorErrorDescription",
                &stringa,
                v40);
        PVStatics = v41;
        if ( v41 < 0 )
        {
          v42 = 800LL;
LABEL_79:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v42,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)v41);
          v21 = stringa;
          goto LABEL_41;
        }
        PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
        v21 = stringa;
        if ( PVStatics < 0
          || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                            SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                            stringa,
                            a3),
              PVStatics < 0) )
        {
          *a3 = 0LL;
        }
        if ( PVStatics < 0 )
        {
          v43 = 801LL;
LABEL_92:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v43,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
            (const char *)(unsigned int)PVStatics);
          goto LABEL_41;
        }
      }
    }
    else
    {
      WindowsDeleteString(0LL);
      stringa = 0LL;
      v41 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Personalize_Color_CustomColorLumErrorDescription",
              &stringa,
              v44);
      PVStatics = v41;
      if ( v41 < 0 )
      {
        v42 = 796LL;
        goto LABEL_79;
      }
      PVStatics = SystemSettings::DataModel::PropValueHelper::_GetPVStatics();
      v21 = stringa;
      if ( PVStatics < 0
        || (PVStatics = (*(__int64 (__fastcall **)(struct Windows::Foundation::IPropertyValueStatics *, HSTRING, struct IInspectable **))(*(_QWORD *)SystemSettings::DataModel::PropValueHelper::_pPVStatics + 144LL))(
                          SystemSettings::DataModel::PropValueHelper::_pPVStatics,
                          stringa,
                          a3),
            PVStatics < 0) )
      {
        *a3 = 0LL;
      }
      if ( PVStatics < 0 )
      {
        v43 = 797LL;
        goto LABEL_92;
      }
    }
  }
  else
  {
    v45 = SystemSettings::DataModel::PropValueHelper::CreateString(&pszDefault, a3, v37);
    v46 = v45;
    if ( v45 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x319,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
        (const char *)(unsigned int)v45);
      WindowsDeleteString(0LL);
      return v46;
    }
  }
LABEL_95:
  WindowsDeleteString(v21);
  return 0LL;
}
