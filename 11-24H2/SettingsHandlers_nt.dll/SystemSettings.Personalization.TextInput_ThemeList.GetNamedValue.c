/*
 * XREFs of ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme@@@details@wil@@QEAA_NXZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::GetNamedValue(
        SystemSettings::Personalization::TextInput_ThemeList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  __int64 v6; // rdx
  SystemSettings::Personalization *v7; // rcx
  const unsigned __int16 *v8; // r8
  unsigned int v9; // r9d
  bool v10; // zf
  char *v11; // rax
  char *v12; // rcx
  int v13; // eax
  int Double; // ebx
  SystemSettings::Personalization::TextInput_ThemeListItem *v15; // rcx
  SystemSettings::Personalization::TextInput_ThemeListItem *v17; // rcx
  const unsigned __int16 *v18; // r8
  HKEY *phkResult; // rax
  LSTATUS v20; // eax
  int Boolean; // eax
  SystemSettings::Personalization *v22; // rcx
  const unsigned __int16 *v23; // r8
  double v24; // xmm0_8
  __int64 v25; // rdx
  const unsigned __int16 *v26; // r8
  unsigned int v27; // ebx
  _DWORD *v28; // rax
  unsigned int v29; // ebx
  unsigned int *v30; // rax
  unsigned int v31; // ebx
  _OWORD v32[9]; // [rsp+30h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  SystemSettings::Personalization::TextInput_ThemeListItem *v34; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"CustomTheme", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376080, v8) )
    {
      v34 = 0LL;
      phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put((HKEY *)&v34);
      v20 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              0,
              0x20019u,
              phkResult);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v20 == 0, a3);
      Double = Boolean;
      if ( Boolean >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v34);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        465LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v34);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376048, v18) )
      {
        if ( SystemSettings::Personalization::GetIsHighContrast(v22) )
        {
          v24 = DOUBLE_0_35;
        }
        else
        {
          v24 = DOUBLE_1_0;
        }
        Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v24, a3);
        if ( Double >= 0 )
        {
          return 0LL;
        }
        v25 = 470LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180376028, v23) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TouchKeyboardSystemDefaultTheme>::GetImpl'::`2'::impl) )
        {
          v27 = 0;
          if ( byte_1803FBCEC )
          {
            v28 = (_DWORD *)std::optional<unsigned long>::value((__int64)&dword_1803FBCE8);
            if ( *v28 >= (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex )
            {
              v27 = -1;
            }
            else
            {
              v27 = *v28 + 1;
            }
          }
          Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v27, a3);
          if ( Double >= 0 )
          {
            return 0LL;
          }
          v25 = 491LL;
        }
        else
        {
          v29 = -1;
          if ( byte_1803FBCEC )
          {
            v30 = (unsigned int *)std::optional<unsigned long>::value((__int64)&dword_1803FBCE8);
            if ( *v30 < (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex )
            {
              v29 = *v30;
            }
          }
          Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v29, a3);
          if ( Double >= 0 )
          {
            return 0LL;
          }
          v25 = 506LL;
        }
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180375FF0, v26) )
      {
        v31 = -1;
        if ( byte_1803FBCEC
          && *(_DWORD *)std::optional<unsigned long>::value((__int64)&dword_1803FBCE8) == (_DWORD)SystemSettings::Personalization::c_textinputCustomThemeIndex )
        {
          v31 = 0;
        }
        Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v31, a3);
        if ( Double >= 0 )
        {
          return 0LL;
        }
        v25 = 521LL;
      }
      else
      {
        Double = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
        if ( Double >= 0 )
        {
          return 0LL;
        }
        v25 = 525LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v25,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Double);
    }
    return (unsigned int)Double;
  }
  v10 = !SystemSettings::Personalization::IsAppLightTheme(v7, v6, (__int64)v8, v9);
  v11 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( v10 )
  {
    v11 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  }
  v12 = &v11[144 * (unsigned int)SystemSettings::Personalization::c_textinputCustomThemeIndex];
  v32[0] = *(_OWORD *)v12;
  v32[1] = *((_OWORD *)v12 + 1);
  v32[2] = *((_OWORD *)v12 + 2);
  v32[3] = *((_OWORD *)v12 + 3);
  v32[4] = *((_OWORD *)v12 + 4);
  v32[5] = *((_OWORD *)v12 + 5);
  v32[6] = *((_OWORD *)v12 + 6);
  v32[7] = *((_OWORD *)v12 + 7);
  v32[8] = *((_OWORD *)v12 + 8);
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
    &v34,
    (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)v32);
  v13 = (**(__int64 (__fastcall ***)(SystemSettings::Personalization::TextInput_ThemeListItem *, GUID *, struct IInspectable **))v34)(
          v34,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a3);
  Double = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      459LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v13);
    v15 = v34;
    if ( v34 )
    {
      v34 = 0LL;
      (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_ThemeListItem *))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return (unsigned int)Double;
  }
  v17 = v34;
  if ( v34 )
  {
    v34 = 0LL;
    (*(void (__fastcall **)(SystemSettings::Personalization::TextInput_ThemeListItem *))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
