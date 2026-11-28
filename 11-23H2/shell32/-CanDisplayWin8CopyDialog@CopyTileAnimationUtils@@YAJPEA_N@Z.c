/*
 * XREFs of ?CanDisplayWin8CopyDialog@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x180570F60
 * Callers:
 *     SHELL32_CanDisplayWin8CopyDialog @ 0x1801B4770 (SHELL32_CanDisplayWin8CopyDialog.c)
 * Callees:
 *     ?IsHighContrastOn@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x1805715CC (-IsHighContrastOn@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 *     ?IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z @ 0x180571700 (-IsWindowsClassicBasicOrHCTheme@CopyTileAnimationUtils@@YAJPEA_N@Z.c)
 */

__int64 __fastcall CopyTileAnimationUtils::CanDisplayWin8CopyDialog(CopyTileAnimationUtils *this, bool *a2)
{
  char v3; // di
  bool *v4; // rdx
  int IsWindowsClassicBasicOrHCTheme; // ebx
  char v6; // si
  HTHEME v7; // rax
  char v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0;
  v3 = 0;
  v10 = 0;
  IsWindowsClassicBasicOrHCTheme = CopyTileAnimationUtils::IsWindowsClassicBasicOrHCTheme(
                                     (CopyTileAnimationUtils *)&v9,
                                     a2);
  if ( IsWindowsClassicBasicOrHCTheme >= 0 )
  {
    if ( v9 )
    {
      IsWindowsClassicBasicOrHCTheme = CopyTileAnimationUtils::IsHighContrastOn((CopyTileAnimationUtils *)&v10, v4);
      if ( IsWindowsClassicBasicOrHCTheme < 0 )
        return (unsigned int)IsWindowsClassicBasicOrHCTheme;
      v3 = v10;
    }
    v6 = 1;
    if ( v3 )
    {
      v7 = OpenThemeData(0LL, L"CHARTVIEW");
      if ( v7 )
        CloseThemeData(v7);
      else
        v6 = 0;
    }
    *(_BYTE *)this = v6;
  }
  return (unsigned int)IsWindowsClassicBasicOrHCTheme;
}
