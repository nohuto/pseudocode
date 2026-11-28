/*
 * XREFs of ?get_IsApplicable@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18018A350
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z @ 0x1801451A4 (-IsWallpaperEnabled@Personalization@SystemSettings@@YAJAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::get_IsApplicable(
        SystemSettings::DataModel::CBackgroundPicker *this,
        bool *a2)
{
  unsigned __int8 v2; // bl
  int IsWallpaperEnabled; // eax
  unsigned int v5; // edi
  DWORD pcbData[6]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v9; // [rsp+70h] [rbp+18h] BYREF
  int pvData; // [rsp+78h] [rbp+20h] BYREF

  v2 = 1;
  v9 = 1;
  IsWallpaperEnabled = SystemSettings::Personalization::IsWallpaperEnabled((SystemSettings::Personalization *)&v9, a2);
  v5 = IsWallpaperEnabled;
  if ( IsWallpaperEnabled >= 0 )
  {
    pvData = 0;
    pcbData[0] = 4;
    RegGetValueW(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
      L"BackgroundType",
      0x10u,
      0LL,
      &pvData,
      pcbData);
    if ( !v9 || pvData )
      v2 = 0;
    *a2 = v2;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\image.cpp",
      (const char *)(unsigned int)IsWallpaperEnabled);
    return v5;
  }
}
