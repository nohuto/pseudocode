/*
 * XREFs of ?ShouldFireIndexerHealthTipTest@LibraryQueryFolder@@AEAA_NXZ
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z
 *     __security_check_cookie
 */

bool __fastcall LibraryQueryFolder::ShouldFireIndexerHealthTipTest(LibraryQueryFolder *this)
{
  int v2; // eax
  int v3; // ecx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-28h] BYREF
  struct _FILETIME v5; // [rsp+48h] [rbp-20h] BYREF

  GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
  if ( SHRegGetFILETIME(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Gallery",
         L"GalleryScopeHealthTimeStamp",
         &v5) >= 0
    && (SystemTimeAsFileTime.dwLowDateTime + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) <= v5.dwLowDateTime + ((unsigned __int64)v5.dwHighDateTime << 32)
     || (__int64)(SystemTimeAsFileTime.dwLowDateTime
                + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32)
                - ((unsigned __int64)v5.dwHighDateTime << 32)
                - v5.dwLowDateTime) <= 432000000000LL) )
  {
    return 0;
  }
  v2 = _RegSetKeyValueWithSDDL(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Gallery",
         L"GalleryScopeHealthTimeStamp",
         3u,
         (BYTE *)&SystemTimeAsFileTime,
         8u);
  v3 = -2147024896;
  if ( v2 <= 0 )
  {
    v3 = v2;
  }
  return v3 >= 0;
}
