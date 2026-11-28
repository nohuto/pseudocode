/*
 * XREFs of ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x1800DAC40
 * Callers:
 *     ?s_SetMaxEntryCount@CMultimonWallpaperState@@KAXH@Z @ 0x180088784 (-s_SetMaxEntryCount@CMultimonWallpaperState@@KAXH@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800E1E74 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180285868 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z @ 0x1802858C8 (-SHRegSetFILETIME@@YAJPEAUHKEY__@@PEBG1PEBU_FILETIME@@@Z.c)
 *     ?ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ @ 0x1802859EC (-ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18029C918 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 *     ?_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z @ 0x1802CDD94 (-_CanShowStorageSenseToast@CLowDiskSpaceUI@@AEAAHW4LOWDISK_STATE@@@Z.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802CE840 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     ?_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ @ 0x1802D1BF8 (-_ExecuteFirstLaunchState@CLowDiskSpaceUI@@AEAAJXZ.c)
 *     ?_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z @ 0x1802D1D40 (-_ExecuteOptinState@CLowDiskSpaceUI@@AEAAJ_K0@Z.c)
 *     ?_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z @ 0x1802D1F40 (-_ExecuteStoragePolicies@CLowDiskSpaceUI@@AEAAJ_K0PEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall _RegSetKeyValueWithSDDL(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        DWORD a4,
        BYTE *lpData,
        DWORD cbData)
{
  HKEY v8; // rdi
  unsigned int v9; // ebx
  HKEY hKey; // [rsp+50h] [rbp-48h] BYREF

  v8 = a1;
  if ( a2 && *a2 )
  {
    v9 = RegCreateKeyExW(a1, a2, 0, 0LL, 0, 2u, 0LL, &hKey, 0LL);
    if ( v9 )
      return v9;
    a1 = hKey;
  }
  else
  {
    hKey = a1;
  }
  v9 = RegSetValueExW(a1, a3, 0, a4, lpData, cbData);
  if ( hKey != v8 )
    RegCloseKey(hKey);
  return v9;
}
