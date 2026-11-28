/*
 * XREFs of ExtractIconExW @ 0x180084B70
 * Callers:
 *     ExtractIconExA @ 0x180161490 (ExtractIconExA.c)
 *     PutIconsInList @ 0x1801E9DF0 (PutIconsInList.c)
 *     ?SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x1803CA940 (-SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z @ 0x180413388 (-LoadDefaultIconImage@CRegTreeOptions@@IEAAHPEBG@Z.c)
 *     ?OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z @ 0x180558354 (-OnCommand@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@GG0@Z.c)
 *     ?_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z @ 0x180558A7C (-_CreateListView@CDesktopIconPropSheetPage@@IEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     SHPrivateExtractIcons @ 0x1800846C0 (SHPrivateExtractIcons.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

UINT __stdcall ExtractIconExW(LPCWSTR lpszFile, int nIconIndex, HICON *phiconLarge, HICON *phiconSmall, UINT nIcons)
{
  int v9; // esi
  int v10; // ebx
  int v11; // edi
  unsigned __int16 SystemMetrics; // ax
  UINT result; // eax
  HICON *v14; // rax
  __int64 v15; // r8
  int v16; // ebx
  unsigned int v17; // eax
  int v18; // ebx
  unsigned int v19; // eax
  HICON v20[2]; // [rsp+50h] [rbp-68h] BYREF

  if ( nIconIndex == -1 )
  {
LABEL_8:
    if ( nIcons )
    {
      v14 = phiconSmall;
      v15 = nIcons;
      do
      {
        if ( phiconLarge )
          *(HICON *)((char *)v14 + (char *)phiconLarge - (char *)phiconSmall) = 0LL;
        if ( phiconSmall )
          *v14 = 0LL;
        ++v14;
        --v15;
      }
      while ( v15 );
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
    *(_OWORD *)v20 = 0LL;
    v9 = (unsigned __int16)GetSystemMetrics(50) << 16;
    v10 = (unsigned __int16)GetSystemMetrics(49) << 16;
    v11 = v9 | (unsigned __int16)GetSystemMetrics(12);
    SystemMetrics = GetSystemMetrics(11);
    result = SHPrivateExtractIcons(lpszFile, nIconIndex, v10 | SystemMetrics, v11, v20, 0LL, 2u, 0, 0);
    *phiconLarge = v20[0];
    *phiconSmall = v20[1];
    return result;
  }
  v16 = GetSystemMetrics(12);
  v17 = GetSystemMetrics(11);
  result = SHPrivateExtractIcons(lpszFile, nIconIndex, v17, v16, phiconLarge, 0LL, nIcons, 0, 0);
  if ( phiconSmall )
  {
LABEL_17:
    v18 = GetSystemMetrics(50);
    v19 = GetSystemMetrics(49);
    return SHPrivateExtractIcons(lpszFile, nIconIndex, v19, v18, phiconSmall, 0LL, nIcons, 0, 0);
  }
  return result;
}
