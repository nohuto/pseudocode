/*
 * XREFs of ExtractIconExW @ 0x1800AD650
 * Callers:
 *     ExtractIconExA @ 0x18019CAE0 (ExtractIconExA.c)
 *     PutIconsInList @ 0x18024A620 (PutIconsInList.c)
 *     ?SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18044B500 (-SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x1804993D4 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x1805FA474 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x1805FAB8C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x1800AF4D8 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExW(LPCWSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  UINT result; // eax
  HICON *v9; // rax
  __int64 v10; // r8
  HICON phicon[2]; // [rsp+50h] [rbp-68h] BYREF

  if ( nIconIndex == -1 )
  {
LABEL_8:
    if ( nIcons )
    {
      v9 = phiconSmall;
      v10 = nIcons;
      do
      {
        if ( phiconLarge )
          *(HICON *)((char *)v9 + (char *)phiconLarge - (char *)phiconSmall) = 0LL;
        if ( phiconSmall )
          *v9 = 0LL;
        ++v9;
        --v10;
      }
      while ( v10 );
    }
    return PrivateExtractIconsW(lpszFile, 0, 0, 0, 0LL, 0LL, 0, 0);
  }
  if ( !phiconLarge )
  {
    if ( phiconSmall )
      goto LABEL_17;
    goto LABEL_8;
  }
  if ( phiconSmall && nIcons == 1 )
  {
    *(_OWORD *)phicon = 0LL;
    GetSystemMetrics(50);
    GetSystemMetrics(49);
    GetSystemMetrics(12);
    GetSystemMetrics(11);
    result = SHPrivateExtractIcons(lpszFile, phicon, 0LL, 2u, 0, 0);
    *phiconLarge = phicon[0];
    *phiconSmall = phicon[1];
    return result;
  }
  GetSystemMetrics(12);
  GetSystemMetrics(11);
  result = SHPrivateExtractIcons(lpszFile, phiconLarge, 0LL, nIcons, 0, 0);
  if ( phiconSmall )
  {
LABEL_17:
    GetSystemMetrics(50);
    GetSystemMetrics(49);
    return SHPrivateExtractIcons(lpszFile, phiconSmall, 0LL, nIcons, 0, 0);
  }
  return result;
}
