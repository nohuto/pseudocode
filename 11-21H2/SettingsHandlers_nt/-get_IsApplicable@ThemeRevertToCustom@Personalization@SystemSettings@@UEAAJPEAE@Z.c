/*
 * XREFs of ?get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180134680
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180152B60 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x180152E20 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::get_IsApplicable(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rdi
  SystemSettings::Personalization::ThemeHelper *v4; // rcx
  int CustomThemeId; // ebx
  __int64 v6; // rdx
  int CurrentThemeId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 248);
  *a2 = 0;
  CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                    (SystemSettings::Personalization::ThemeHelper *)&SystemSettings::Personalization::g_themeHelperSingleton,
                    (int *)this + 62);
  if ( CustomThemeId < 0 )
  {
    v6 = 609LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)CustomThemeId);
    return (unsigned int)CustomThemeId;
  }
  if ( *v2 != -1 )
  {
    CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(v4, &v10);
    CustomThemeId = CurrentThemeId;
    if ( CurrentThemeId )
    {
      if ( (int)(CurrentThemeId + 0x80000000) >= 0 && CurrentThemeId != -2147483638 )
      {
        v6 = 624LL;
        goto LABEL_3;
      }
    }
    else if ( *v2 != v10 )
    {
      *a2 = 1;
    }
  }
  return 0LL;
}
