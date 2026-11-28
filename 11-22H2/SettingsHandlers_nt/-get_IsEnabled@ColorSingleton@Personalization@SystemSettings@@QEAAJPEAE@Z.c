/*
 * XREFs of ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180189EBC
 * Callers:
 *     ?get_IsApplicable@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180120FE0 (-get_IsApplicable@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180121080 (-get_IsApplicable@ColorSetting_HomepageContrastThemesLink@Personalization@SystemSettings@@UEAAJP.c)
 *     ?get_IsEnabled@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801210C0 (-get_IsEnabled@ColorSetting_ColorPrevalenceTitleBar@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801210D0 (-get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180121180 (-get_IsEnabled@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180121F90 (-get_IsApplicable@ColorSetting_RecentColors@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180128260 (-get_IsEnabled@CLockScreenBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012D220 (-get_IsApplicable@LockScreenBackground3@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012D2E0 (-get_IsApplicable@LogonScreenBackgroundUseColor@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x18012E7D0 (-get_IsEnabled@LockScreenOverlayEnabled@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801B7600 (-get_IsEnabled@CLockScreenBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180189E8C (-get_IsDisableColorPolicyEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::get_IsEnabled(
        SystemSettings::Personalization::ColorSingleton *this,
        unsigned __int8 *a2)
{
  char v3; // bl
  SystemSettings::Personalization::ColorSingleton *v4; // rcx
  unsigned __int8 v5; // di
  __int64 result; // rax
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+24h] [rbp-14h]
  int v9; // [rsp+2Ch] [rbp-Ch]
  SystemSettings::Personalization::ColorSingleton *v10; // [rsp+40h] [rbp+8h] BYREF

  v10 = this;
  LOBYTE(v10) = 0;
  pvParam = 16;
  v3 = 0;
  v8 = 0LL;
  v9 = 0;
  v5 = 1;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    v3 = v8 & 1;
  SystemSettings::Personalization::ColorSingleton::get_IsDisableColorPolicyEnabled(v4, (bool *)&v10);
  if ( v3 || (_BYTE)v10 )
    v5 = 0;
  result = 0LL;
  *a2 = v5;
  return result;
}
