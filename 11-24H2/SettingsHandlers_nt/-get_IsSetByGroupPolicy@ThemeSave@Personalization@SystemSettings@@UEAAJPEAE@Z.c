/*
 * XREFs of ?get_IsSetByGroupPolicy@ThemeSave@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801D94E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsDisabledByPolicy@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180155970 (-IsDisabledByPolicy@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeSave::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::ThemeSave *this,
        bool *a2)
{
  int IsDisabledByPolicy; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsDisabledByPolicy = SystemSettings::Personalization::ThemeHelper::IsDisabledByPolicy(this, a2);
  v3 = IsDisabledByPolicy;
  if ( IsDisabledByPolicy >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x25C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)(unsigned int)IsDisabledByPolicy);
  return v3;
}
