/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x18025DC94
 * Callers:
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x18026B8F4 (-_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180285430 (-ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICon.c)
 *     SHChkDskDriveEx @ 0x1802AD8DC (SHChkDskDriveEx.c)
 *     SHFormatDrive @ 0x1802ADC10 (SHFormatDrive.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1804437A0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x180468C54 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x18048D9DC (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?MountThreadProc@@YAKPEAX@Z @ 0x18048EF80 (-MountThreadProc@@YAKPEAX@Z.c)
 *     _SaveLinkWithElevation @ 0x1805A7274 (_SaveLinkWithElevation.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

HRESULT __fastcall CoCreateInstanceAsAdmin(HWND a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  HRESULT result; // eax
  _BYTE pBindOptions[20]; // [rsp+20h] [rbp-328h] BYREF
  int v9; // [rsp+34h] [rbp-314h]
  __int128 v10; // [rsp+38h] [rbp-310h]
  HWND v11; // [rsp+48h] [rbp-300h]
  OLECHAR sz[56]; // [rsp+50h] [rbp-2F8h] BYREF
  WCHAR pszName[304]; // [rsp+C0h] [rbp-288h] BYREF

  *a4 = 0LL;
  if ( !StringFromGUID2(a2, sz, 50) )
    return -2147024882;
  result = StringCchPrintfW(pszName, 300LL, L"Elevation:Administrator!new:%s", sz);
  if ( result >= 0 )
  {
    *(_DWORD *)pBindOptions = 48;
    v11 = a1;
    v9 = 4;
    *(_OWORD *)&pBindOptions[4] = 0LL;
    v10 = 0LL;
    return CoGetObject(pszName, (BIND_OPTS *)pBindOptions, a3, a4);
  }
  return result;
}
