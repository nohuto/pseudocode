/*
 * XREFs of ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ
 *     _guard_xfg_dispatch_icall_nop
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
  HKEY v15; // rcx
  HKEY v17; // rcx
  const unsigned __int16 *v18; // r8
  LSTATUS v19; // eax
  int Boolean; // eax
  SystemSettings::Personalization *v21; // rcx
  const unsigned __int16 *v22; // r8
  double v23; // xmm0_8
  __int64 v24; // rdx
  const unsigned __int16 *v25; // r8
  unsigned int v26; // ebx
  unsigned int *v27; // rax
  unsigned int v28; // ebx
  _OWORD v29[9]; // [rsp+30h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  HKEY phkResult; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"CustomTheme", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE2A8, v8) )
    {
      phkResult = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &phkResult,
        0LL);
      v19 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              0,
              0x20019u,
              &phkResult);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v19 == 0, a3);
      Double = Boolean;
      if ( Boolean >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        552LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE2D8, v18) )
      {
        if ( SystemSettings::Personalization::GetIsHighContrast(v21) )
        {
          v23 = DOUBLE_0_35;
        }
        else
        {
          v23 = DOUBLE_1_0;
        }
        Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v23, a3);
        if ( Double >= 0 )
        {
          return 0LL;
        }
        v24 = 557LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0A0, v22) )
      {
        v26 = -1;
        if ( byte_18038971C )
        {
          v27 = (unsigned int *)std::optional<unsigned long>::value((__int64)&unk_180389718);
          if ( *v27 < SystemSettings::Personalization::c_textinputCustomThemeIndex )
          {
            v26 = *v27;
          }
        }
        Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v26, a3);
        if ( Double >= 0 )
        {
          return 0LL;
        }
        v24 = 572LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0C0, v25) )
      {
        v28 = -1;
        if ( byte_18038971C
          && *(_DWORD *)std::optional<unsigned long>::value((__int64)&unk_180389718) == SystemSettings::Personalization::c_textinputCustomThemeIndex )
        {
          v28 = 0;
        }
        Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v28, a3);
        if ( Double >= 0 )
        {
          return 0LL;
        }
        v24 = 586LL;
      }
      else
      {
        Double = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
        if ( Double >= 0 )
        {
          return 0LL;
        }
        v24 = 590LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v24,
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
  v12 = &v11[144 * SystemSettings::Personalization::c_textinputCustomThemeIndex];
  v29[0] = *(_OWORD *)v12;
  v29[1] = *((_OWORD *)v12 + 1);
  v29[2] = *((_OWORD *)v12 + 2);
  v29[3] = *((_OWORD *)v12 + 3);
  v29[4] = *((_OWORD *)v12 + 4);
  v29[5] = *((_OWORD *)v12 + 5);
  v29[6] = *((_OWORD *)v12 + 6);
  v29[7] = *((_OWORD *)v12 + 7);
  v29[8] = *((_OWORD *)v12 + 8);
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
    (SystemSettings::Personalization::TextInput_ThemeListItem **)&phkResult,
    (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)v29);
  v13 = (**(__int64 (__fastcall ***)(HKEY, GUID *, struct IInspectable **))phkResult)(
          phkResult,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a3);
  Double = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      546LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v13);
    v15 = phkResult;
    if ( phkResult )
    {
      phkResult = 0LL;
      (*(void (__fastcall **)(HKEY))(*(_QWORD *)v15 + 16LL))(v15);
    }
    return (unsigned int)Double;
  }
  v17 = phkResult;
  if ( phkResult )
  {
    phkResult = 0LL;
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v17 + 16LL))(v17);
  }
  return 0LL;
}
