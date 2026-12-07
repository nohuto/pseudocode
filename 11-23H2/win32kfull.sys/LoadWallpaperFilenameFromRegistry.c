/*
 * XREFs of LoadWallpaperFilenameFromRegistry
 * Callers:
 *     xxxSetDeskWallpaper
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     ?GetDefaultWallpaperName@@YAXPEAGI@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall LoadWallpaperFilenameFromRegistry(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  size_t v3; // rsi
  __int64 v7; // [rsp+28h] [rbp-C0h]
  __int64 v8; // [rsp+30h] [rbp-B8h]
  unsigned __int16 v9[8]; // [rsp+40h] [rbp-A8h] BYREF
  __int128 v10; // [rsp+50h] [rbp-98h]
  __int64 v11; // [rsp+60h] [rbp-88h]
  wchar_t Str2[40]; // [rsp+70h] [rbp-78h] BYREF

  v3 = a3;
  v11 = 0LL;
  *(_OWORD *)v9 = 0LL;
  v10 = 0LL;
  memset_0(Str2, 0, sizeof(Str2));
  RtlLoadStringOrError(82LL, (__int64)v9, 20LL, 0LL);
  LODWORD(v8) = 8;
  LODWORD(v7) = v3;
  if ( !(unsigned int)FastGetProfileStringFromIDW(a1, 4LL, 67LL, (__int64)v9, (__int64)a2, v7, v8) )
  {
    RtlStringCchCopyW(a2, v3, (size_t *)v9);
  }
  RtlLoadStringOrError(71LL, (__int64)Str2, 40LL, 0LL);
  if ( !_wcsicmp(a2, Str2) )
  {
    GetDefaultWallpaperName(a2, v3);
  }
  return 1LL;
}
