/*
 * XREFs of ?LastLockWindowsVersion@LockScreenHelper@Personalization@SystemSettings@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 * Callers:
 *     ?HasUserSeenLockScreenSinceLastOSSwap@LockScreenHelper@Personalization@SystemSettings@@SA_NXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     __security_check_cookie
 */

_QWORD *__fastcall SystemSettings::Personalization::LockScreenHelper::LastLockWindowsVersion(_QWORD *a1)
{
  LSTATUS ValueW; // eax
  WCHAR *v3; // rdx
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
  v3 = (WCHAR *)pvData;
  if ( ValueW )
  {
    v3 = (WCHAR *)&LocaleName;
  }
  std::wstring::wstring(a1, v3);
  return a1;
}
