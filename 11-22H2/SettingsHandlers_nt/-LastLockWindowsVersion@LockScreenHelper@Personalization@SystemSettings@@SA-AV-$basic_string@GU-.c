/*
 * XREFs of ?LastLockWindowsVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18014C2C8
 * Callers:
 *     ?HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ @ 0x180149650 (-HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

_QWORD *__fastcall SystemSettings::Personalization::LockScreenHelper::LastLockWindowsVersion(_QWORD *a1)
{
  LSTATUS ValueW; // eax
  const WCHAR *v3; // rdx
  DWORD pcbData[4]; // [rsp+40h] [rbp-228h] BYREF
  _BYTE pvData[512]; // [rsp+50h] [rbp-218h] BYREF

  pcbData[1] = HIDWORD(a1);
  pcbData[0] = 512;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
             L"FirstLockAfterOSInstall",
             2u,
             0LL,
             pvData,
             pcbData);
  v3 = (const WCHAR *)pvData;
  if ( ValueW )
    v3 = &pszDefault;
  std::wstring::wstring(a1, (__int64)v3);
  return a1;
}
