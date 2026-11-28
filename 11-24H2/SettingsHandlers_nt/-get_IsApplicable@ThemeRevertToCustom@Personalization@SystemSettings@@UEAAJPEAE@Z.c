/*
 * XREFs of ?get_IsApplicable@ThemeRevertToCustom@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801D9340
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18004D684 (-GetCurrentThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z @ 0x18005B198 (-GetCustomThemeId@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAH@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeRevertToCustom::get_IsApplicable(
        SystemSettings::Personalization::ThemeRevertToCustom *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rdi
  int CustomThemeId; // ebx
  __int64 v5; // rdx
  int CurrentThemeId; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 248);
  *a2 = 0;
  CustomThemeId = SystemSettings::Personalization::ThemeHelper::GetCustomThemeId(
                    SystemSettings::Personalization::g_themeHelperSingleton,
                    (int *)this + 62);
  if ( CustomThemeId < 0 )
  {
    v5 = 658LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)CustomThemeId);
    return (unsigned int)CustomThemeId;
  }
  if ( *v2 != -1 )
  {
    v9 = 0;
    CurrentThemeId = SystemSettings::Personalization::ThemeHelper::GetCurrentThemeId(
                       SystemSettings::Personalization::g_themeHelperSingleton,
                       &v9);
    CustomThemeId = CurrentThemeId;
    if ( CurrentThemeId )
    {
      if ( (int)(CurrentThemeId + 0x80000000) >= 0 && CurrentThemeId != -2147483638 )
      {
        v5 = 673LL;
        goto LABEL_3;
      }
    }
    else if ( *v2 != v9 )
    {
      *a2 = 1;
    }
  }
  return 0LL;
}
