/*
 * XREFs of ?get_IsSetByGroupPolicy@ThemeAction@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsDisabledByPolicy@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAE@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction::get_IsSetByGroupPolicy(
        SystemSettings::Personalization::ThemeAction *this,
        bool *a2)
{
  int IsDisabledByPolicy; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  IsDisabledByPolicy = SystemSettings::Personalization::ThemeHelper::IsDisabledByPolicy(this, a2);
  v3 = IsDisabledByPolicy;
  if ( IsDisabledByPolicy >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    153LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
    (const char *)(unsigned int)IsDisabledByPolicy);
  return v3;
}
