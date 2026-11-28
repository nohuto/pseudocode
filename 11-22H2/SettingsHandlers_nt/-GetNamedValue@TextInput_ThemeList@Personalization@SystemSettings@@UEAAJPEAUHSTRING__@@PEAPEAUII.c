/*
 * XREFs of ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180167830
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z @ 0x1800259F8 (-CreateUInt32@PropValueHelper@DataModel@SystemSettings@@SAJIPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180026400 (-GetProperty@CSettingBase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180026CE8 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18003515C (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800395F8 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18006F00C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x18015B4A0 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ??$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel@23@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VTextInput_ThemeListItem@Personalization@SystemSettings@@@12@AEAVTouchKeyboardThemeItemModel@Personalization@SystemSettings@@@Z @ 0x18015EC64 (--$Make@VTextInput_ThemeListItem@Personalization@SystemSettings@@AEAVTouchKeyboardThemeItemModel.c)
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x18016FAF0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 *     ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ @ 0x18018D5EC (-GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18018DC70 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TextInput_ThemeList::GetNamedValue(
        SystemSettings::Personalization::TextInput_ThemeList *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  SystemSettings::Personalization *v6; // rcx
  const unsigned __int16 *v7; // r8
  bool v8; // zf
  char *v9; // rax
  char *v10; // rcx
  int v11; // eax
  int Double; // ebx
  HKEY v13; // rcx
  HKEY v15; // rcx
  const unsigned __int16 *v16; // r8
  LSTATUS v17; // eax
  int Boolean; // eax
  SystemSettings::Personalization *v19; // rcx
  const unsigned __int16 *v20; // r8
  double v21; // xmm0_8
  __int64 v22; // rdx
  const unsigned __int16 *v23; // r8
  unsigned int v24; // ebx
  unsigned int *v25; // rax
  unsigned int v26; // ebx
  _OWORD v27[9]; // [rsp+30h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  HKEY phkResult; // [rsp+F8h] [rbp+7Fh] BYREF

  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)L"CustomTheme", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE2A8, v7) )
    {
      phkResult = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        &phkResult,
        0LL);
      v17 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              0,
              0x20019u,
              &phkResult);
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v17 == 0, a3);
      Double = Boolean;
      if ( Boolean >= 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x228,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Boolean);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
    }
    else
    {
      if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE2D8, v16) )
      {
        if ( SystemSettings::Personalization::GetIsHighContrast(v19) )
          v21 = DOUBLE_0_35;
        else
          v21 = DOUBLE_1_0;
        Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v21, a3);
        if ( Double >= 0 )
          return 0LL;
        v22 = 557LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0A0, v20) )
      {
        v24 = -1;
        if ( byte_18038971C )
        {
          v25 = (unsigned int *)std::optional<unsigned long>::value(&unk_180389718);
          if ( *v25 < SystemSettings::Personalization::c_textinputCustomThemeIndex )
            v24 = *v25;
        }
        Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v24, a3);
        if ( Double >= 0 )
          return 0LL;
        v22 = 572LL;
      }
      else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802FE0C0, v23) )
      {
        v26 = -1;
        if ( byte_18038971C
          && *(_DWORD *)std::optional<unsigned long>::value(&unk_180389718) == SystemSettings::Personalization::c_textinputCustomThemeIndex )
        {
          v26 = 0;
        }
        Double = SystemSettings::DataModel::PropValueHelper::CreateUInt32(v26, a3);
        if ( Double >= 0 )
          return 0LL;
        v22 = 586LL;
      }
      else
      {
        Double = SystemSettings::DataModel::CSettingBase::GetProperty(this, (HSTRING)a2, a3);
        if ( Double >= 0 )
          return 0LL;
        v22 = 590LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)Double);
    }
    return (unsigned int)Double;
  }
  v8 = !SystemSettings::Personalization::IsAppLightTheme(v6);
  v9 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
  if ( v8 )
    v9 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
  v10 = &v9[144 * SystemSettings::Personalization::c_textinputCustomThemeIndex];
  v27[0] = *(_OWORD *)v10;
  v27[1] = *((_OWORD *)v10 + 1);
  v27[2] = *((_OWORD *)v10 + 2);
  v27[3] = *((_OWORD *)v10 + 3);
  v27[4] = *((_OWORD *)v10 + 4);
  v27[5] = *((_OWORD *)v10 + 5);
  v27[6] = *((_OWORD *)v10 + 6);
  v27[7] = *((_OWORD *)v10 + 7);
  v27[8] = *((_OWORD *)v10 + 8);
  Microsoft::WRL::Details::Make<SystemSettings::Personalization::TextInput_ThemeListItem,SystemSettings::Personalization::TouchKeyboardThemeItemModel &>(
    (__int64 *)&phkResult,
    (const struct SystemSettings::Personalization::TouchKeyboardThemeItemModel *)v27);
  v11 = (**(__int64 (__fastcall ***)(HKEY, GUID *, struct IInspectable **))phkResult)(
          phkResult,
          &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
          a3);
  Double = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x222,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)v11);
    v13 = phkResult;
    if ( phkResult )
    {
      phkResult = 0LL;
      (*(void (__fastcall **)(HKEY))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return (unsigned int)Double;
  }
  v15 = phkResult;
  if ( phkResult )
  {
    phkResult = 0LL;
    (*(void (__fastcall **)(HKEY))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return 0LL;
}
