/*
 * XREFs of ?GetKeyOpacityValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z @ 0x180174710
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801747D0 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z @ 0x18015B4A0 (-CreateDouble@PropValueHelper@DataModel@SystemSettings@@SAJNPEAPEAUIInspectable@@@Z.c)
 *     ?GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z @ 0x18018DB00 (-GetRegistryKeyBoolValue@Personalization@SystemSettings@@YAJPEBG0PEA_N@Z.c)
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x180192E30 (-GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::GetKeyOpacityValue(
        SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *this,
        struct IInspectable **a2,
        char a3,
        bool *a4)
{
  double v5; // xmm0_8
  int Double; // eax
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+34h] [rbp+Ch]
  unsigned __int16 v12; // [rsp+40h] [rbp+18h] BYREF

  v11 = HIDWORD(this);
  v10 = 100;
  LOBYTE(v12) = 0;
  if ( (a3
     || (int)SystemSettings::Personalization::GetRegistryKeyBoolValue(
               (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7",
               L"IsKeyBackgroundEnabled",
               &v12,
               a4) < 0
     || (_BYTE)v12)
    && (SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentKeyTransparency(this, &v10),
        v10 != 100) )
  {
    v5 = (100.0 - (double)(int)v10) / 100.0;
  }
  else
  {
    v5 = 0.0;
  }
  Double = SystemSettings::DataModel::PropValueHelper::CreateDouble(v5, a2);
  v7 = Double;
  if ( Double >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x991,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
    (const char *)(unsigned int)Double);
  return v7;
}
