/*
 * XREFs of ?NotifyThemeChange@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x180155A04
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801596BC (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@Z @ 0x18014E010 (--$_Notify@V_lambda_c70cca9e2b74746c56c33e46b19cbd70_@@@-$CSingletonHelper@W4ThemeOperation@Pers.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ @ 0x180156B50 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::NotifyThemeChange(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int v1; // eax
  RTL_SRWLOCK *v2; // rcx
  unsigned int v3; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int *v7; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_BYTE *)this + 763) )
  {
    v1 = SystemSettings::Personalization::ThemeHelper::ReloadCollection(this);
    v3 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3CE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
        (const char *)(unsigned int)v1);
      return v3;
    }
    v6 = 1;
    v7 = (unsigned int *)&v6;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::_Notify<_lambda_c70cca9e2b74746c56c33e46b19cbd70_>(
      v2,
      &v7);
  }
  return 0LL;
}
