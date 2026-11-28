/*
 * XREFs of ?HandleNotification@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAXW4TouchKeyboardNotification@23@@Z @ 0x180169F00
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013E74 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?value@?$optional@K@std@@QEGAAAEAKXZ @ 0x18016FAF0 (-value@-$optional@K@std@@QEGAAAEAKXZ.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18018DC70 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z @ 0x180190FA8 (-GetIsChecked@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NK@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_PreviewControl::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v4; // rcx
  const HSTRING__ *v5; // rdx
  SystemSettings::DataModel::CSettingBase *v6; // rbx
  const char *v7; // r9
  SystemSettings::Personalization *v8; // rcx
  __int64 v9; // rbx
  bool IsAppLightTheme; // al
  unsigned int v11; // r8d
  char *v12; // rcx
  char *v13; // rax
  unsigned int v14; // r8d
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  unsigned int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // r8d
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  unsigned int v31; // r8d
  unsigned int v32; // r8d
  unsigned int v33; // r8d
  unsigned int v34; // r8d
  unsigned int v35; // r8d
  unsigned int v36; // r8d
  unsigned int v37; // r8d
  unsigned int v38; // r8d
  unsigned int v39; // r8d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 1 )
  {
    v4 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    v5 = &stru_1802FE848;
LABEL_12:
    SystemSettings::DataModel::CSettingBase::OnValueChanged(v4, (const WCHAR *)v5, a3);
    return;
  }
  if ( a2 == 4 )
  {
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE910,
      a3);
    v5 = &stru_1802FE9E0;
LABEL_11:
    v4 = v6;
    goto LABEL_12;
  }
  if ( a2 == 3
    && !SystemSettings::Personalization::TouchKeyboardSingleton::GetIsChecked(
          (SystemSettings::Personalization::TouchKeyboardSingleton *)&SystemSettings::Personalization::g_touchKeyboardSingleton,
          *(_DWORD *)(a1 + 96)) )
  {
    if ( !byte_18038971C )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x55B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        v7);
    v8 = (SystemSettings::Personalization *)*(unsigned int *)std::optional<unsigned long>::value(&unk_180389718);
    v9 = 18LL * (_QWORD)v8;
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v8);
    v12 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListLight;
    if ( !IsAppLightTheme )
      v12 = (char *)&SystemSettings::Personalization::preBakedTextInputThemeListDark;
    v13 = &v12[8 * v9];
    v6 = (SystemSettings::DataModel::CSettingBase *)(a1 - 208);
    *(_OWORD *)(a1 + 96) = *(_OWORD *)v13;
    *(_OWORD *)(a1 + 112) = *((_OWORD *)v13 + 1);
    *(_OWORD *)(a1 + 128) = *((_OWORD *)v13 + 2);
    *(_OWORD *)(a1 + 144) = *((_OWORD *)v13 + 3);
    *(_OWORD *)(a1 + 160) = *((_OWORD *)v13 + 4);
    *(_OWORD *)(a1 + 176) = *((_OWORD *)v13 + 5);
    *(_OWORD *)(a1 + 192) = *((_OWORD *)v13 + 6);
    *(_OWORD *)(a1 + 208) = *((_OWORD *)v13 + 7);
    *(_OWORD *)(a1 + 224) = *((_OWORD *)v13 + 8);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE0F8,
      v11);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE600,
      v14);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE120,
      v15);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE5D0,
      v16);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE720,
      v17);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE588,
      v18);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE5A8,
      v19);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE740,
      v20);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE790,
      v21);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"KeyLabelColor",
      v22);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE628,
      v23);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE668,
      v24);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"SuggestionTextColor",
      v25);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"KeyColor",
      v26);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FD558,
      v27);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE468,
      v28);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE8B8,
      v29);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE820,
      v30);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE848,
      v31);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE7D8,
      v32);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE570,
      v33);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FE7F8,
      v34);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FED10,
      v35);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"CHSIMESuggestionTextColor",
      v36);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FEC80,
      v37);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FECD0,
      v38);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      (const WCHAR *)&stru_1802FED10,
      v39);
    v5 = &stru_1802FE960;
    goto LABEL_11;
  }
}
