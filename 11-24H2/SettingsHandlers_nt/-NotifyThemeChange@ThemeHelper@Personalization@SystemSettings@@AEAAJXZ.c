/*
 * XREFs of ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180156E4C
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180034A90 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4ThemeOperation@Personalization@3@@Z @ 0x180156AD0 (-Notify@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSet.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180157550 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 836) )
  {
    v1 = SystemSettings::Personalization::ThemeHelper::ReloadCollection(this);
    v3 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x647,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v1);
      return v3;
    }
    v6 = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Notify(v2, &v6);
  }
  return 0LL;
}
