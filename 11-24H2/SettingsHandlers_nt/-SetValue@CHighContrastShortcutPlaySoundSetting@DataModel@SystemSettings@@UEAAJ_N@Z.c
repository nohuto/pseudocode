/*
 * XREFs of ?SetValue@CHighContrastShortcutPlaySoundSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800B1610
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x1800AE9D8 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox @ 0x1800B06F0 (SystemSettings--DataModel--_anonymous_namespace_--PersistCheckbox.c)
 *     ?SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z @ 0x1800B10A8 (-SetHighContrastFlagsBit@DataModel@SystemSettings@@YAJK_N0@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting::SetValue(
        SystemSettings::DataModel::CHighContrastShortcutPlaySoundSetting *this,
        unsigned __int8 a2)
{
  unsigned int v2; // edi
  int InitResultWait; // eax
  unsigned int v5; // ebx
  __int64 result; // rax
  signed int v7; // eax
  unsigned int v8; // r8d
  unsigned int v9; // ebx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = a2;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  v5 = InitResultWait;
  if ( InitResultWait >= 0 )
  {
    try
    {
      SystemSettings::DataModel::_anonymous_namespace_::PersistCheckbox(
        v2,
        L"SystemSettings_Accessibility_HighContrastShortcut_PlaySound",
        L"Sound on Activation");
      v7 = SystemSettings::DataModel::SetHighContrastFlagsBit((SystemSettings::DataModel *)0x10, v2);
      v9 = v7;
      if ( v7 >= 0 )
      {
        SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v8);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA78,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
          (const char *)(unsigned int)v7);
        result = v9;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xA7C,
                             (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
                             v10);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA75,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
    return v5;
  }
  return result;
}
