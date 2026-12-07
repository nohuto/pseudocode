/*
 * XREFs of ?get_IsEnabled@ColorSetting_ColorPrevalence@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@ColorSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?GetColor@ColorSingleton@Personalization@SystemSettings@@QEAAJW4ThemeAccentColorVariant@ApplicationTheme@@PEAUColor@UI@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
      v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)IsEnabled);
    return (unsigned int)IsEnabled;
  }
  if ( *a2 )
  {
    IsEnabled = SystemSettings::Personalization::ColorSingleton::GetColor(v3, 8LL, (__int64)&v8);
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
