/*
 * XREFs of ?get_IsApplicable@CBackgroundSlideshowErrorMessage@Personalization@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z
 *     ?LoadErrorCodeFromRegistryIfNecessary@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSlideshowErrorMessage::get_IsApplicable(
        SystemSettings::Personalization::CBackgroundSlideshowErrorMessage *this,
        unsigned __int8 *a2)
{
  unsigned int v3; // esi
  bool *v4; // rdx
  int IsWallpaperEnabled; // eax
  unsigned __int8 v6; // cl
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+40h] [rbp+18h] BYREF

  SystemSettings::Personalization::CSlideshowFolderHelper::LoadErrorCodeFromRegistryIfNecessary((SystemSettings::Personalization::CSlideshowFolderHelper *)&unk_180387B90);
  v3 = dword_180387D98;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v10, v4);
  v6 = 0;
  v7 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    if ( !v10 || v3 > 1 )
    {
      v6 = 1;
    }
    *a2 = v6;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      314LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundslideshow.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v7;
  }
}
