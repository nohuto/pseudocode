/*
 * XREFs of ?get_IsEnabled@CHighContrast@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18006B260
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInitResultWait@?$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x180068398 (-GetInitResultWait@-$CSingletonHelper@W4EThemeOperation@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHighContrast::get_IsEnabled(
        SystemSettings::DataModel::CHighContrast *this,
        unsigned __int8 *a2)
{
  int InitResultWait; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  InitResultWait = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::EThemeOperation>::GetInitResultWait((__int64)this);
  v4 = InitResultWait;
  if ( InitResultWait >= 0 )
  {
    *a2 = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x393,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\highcontrast.cpp",
      (const char *)(unsigned int)InitResultWait);
    return v4;
  }
}
