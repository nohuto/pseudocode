/*
 * XREFs of ?GetCollectionProperty@ThemeAction_CapAtSix@Personalization@SystemSettings@@EEAAJPEAPEAUIInspectable@@@Z @ 0x1801D9EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CopyCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEAPEAUIInspectable@@@Z @ 0x180153AF0 (-CopyCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJAEAV-$ComPtr@V-$AgileObservable.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeAction_CapAtSix::GetCollectionProperty(
        SystemSettings::Personalization::ThemeAction_CapAtSix *this,
        struct IInspectable **a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = SystemSettings::Personalization::ThemeHelper::CopyCollection(
         (__int64)SystemSettings::Personalization::g_themeHelperSingleton,
         (volatile signed __int64 **)SystemSettings::Personalization::g_themeHelperSingleton + 32,
         a2);
  v3 = v2;
  if ( v2 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x130,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themeaction.cpp",
    (const char *)(unsigned int)v2);
  return v3;
}
