/*
 * XREFs of ?NotifyThemeDataReady@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FD724
 * Callers:
 *     ?WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180100460 (-WndProcThemeChangeListener@ThemeHelper@Personalization@SystemSettings@@AEAA_JPEAUHWND__@@I_K_J@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Notify@?$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXAEBW4ThemeOperation@Personalization@3@@Z @ 0x1800FD350 (-Notify@-$CSingletonHelper@W4ThemeOperation@Personalization@SystemSettings@@@DataModel@SystemSet.c)
 *     ?ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FE3F0 (-ReloadCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::ThemeHelper::NotifyThemeDataReady(
        SystemSettings::Personalization::ThemeHelper *this)
{
  int v2; // edi
  __int64 v3; // rdx
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26));
  if ( v2 < 0 )
  {
    v3 = 1119LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v2 = SystemSettings::Personalization::ThemeHelper::ReloadCollection(this);
  if ( v2 < 0 )
  {
    v3 = 1120LL;
    goto LABEL_3;
  }
  if ( *((_BYTE *)this + 772) )
  {
    *((_BYTE *)this + 772) = 0;
    v7 = 2;
  }
  else if ( *((_BYTE *)this + 771) )
  {
    v7 = 0;
  }
  else
  {
    v7 = 3;
  }
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ThemeOperation>::Notify(v5, &v7);
  return 0LL;
}
