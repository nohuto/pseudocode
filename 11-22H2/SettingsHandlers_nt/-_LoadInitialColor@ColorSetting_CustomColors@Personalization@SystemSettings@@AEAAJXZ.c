/*
 * XREFs of ?_LoadInitialColor@ColorSetting_CustomColors@Personalization@SystemSettings@@AEAAJXZ @ 0x180120D54
 * Callers:
 *     ?GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18011D690 (-GetProperty@ColorSetting_CustomColors@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180188F7C (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_CustomColors::_LoadInitialColor(
        SystemSettings::Personalization::ColorSetting_CustomColors *this)
{
  int Color; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v6; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int8 v7; // [rsp+39h] [rbp+11h]
  unsigned __int8 v8; // [rsp+3Ah] [rbp+12h]
  unsigned __int8 v9; // [rsp+3Bh] [rbp+13h]

  Color = SystemSettings::Personalization::ColorSingleton::GetColor(this, 3LL, &v6);
  v3 = Color;
  if ( Color >= 0 )
  {
    *((_DWORD *)this + 63) = v7 | (v9 << 16) | (v8 << 8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D4,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)Color);
    return v3;
  }
}
