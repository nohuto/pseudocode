/*
 * XREFs of ?get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801210D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z @ 0x180188F7C (-GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@Applicat.c)
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180189EBC (-get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorPrevalence::get_IsEnabled(
        SystemSettings::Personalization::ColorSetting_ColorPrevalence *this,
        bool *a2)
{
  __int64 v3; // rcx
  int IsEnabled; // edi
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v8; // [rsp+38h] [rbp+10h] BYREF
  unsigned __int16 v9; // [rsp+39h] [rbp+11h]
  unsigned __int8 v10; // [rsp+3Bh] [rbp+13h]

  *a2 = 0;
  IsEnabled = SystemSettings::Personalization::ColorSingleton::get_IsEnabled(this, (unsigned __int8 *)a2);
  if ( IsEnabled < 0 )
  {
    v5 = 526LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)IsEnabled);
    return (unsigned int)IsEnabled;
  }
  if ( *a2 )
  {
    IsEnabled = SystemSettings::Personalization::ColorSingleton::GetColor(v3, 8LL, &v8);
    if ( IsEnabled < 0 )
    {
      v5 = 532LL;
      goto LABEL_3;
    }
    *a2 = ((unsigned int)(v10 | ((HIBYTE(v9) | ((unsigned __int8)v9 << 8)) << 8)) >> 16)
        + 5 * ((unsigned __int16)(v10 | (unsigned __int16)(_byteswap_ushort(v9) << 8)) >> 8)
        + 2 * v10 <= 0x400;
  }
  return 0LL;
}
