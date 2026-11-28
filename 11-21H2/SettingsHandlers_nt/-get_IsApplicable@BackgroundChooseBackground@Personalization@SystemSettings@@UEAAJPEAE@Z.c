/*
 * XREFs of ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180104C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x1801433E4 (-get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801451A4 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::BackgroundChooseBackground::get_IsApplicable(
        SystemSettings::Personalization::BackgroundChooseBackground *this,
        bool *a2)
{
  bool v3; // bl
  bool *v4; // rdx
  int IsEnabled; // esi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  IsEnabled = SystemSettings::Personalization::CBackgroundSingleton::get_IsEnabled(this, (unsigned __int8 *)a2);
  if ( IsEnabled < 0 )
  {
    v6 = 246LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\background.cpp",
      (const char *)(unsigned int)IsEnabled);
    return (unsigned int)IsEnabled;
  }
  v9 = 0;
  IsEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v9, v4);
  if ( IsEnabled < 0 )
  {
    v6 = 248LL;
    goto LABEL_3;
  }
  if ( a2 )
    v3 = v9 != 0;
  *a2 = v3;
  return 0LL;
}
