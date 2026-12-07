/*
 * XREFs of ?SetCreativeImpression@@YAJPEBG@Z
 * Callers:
 *     ?_PresentCreative@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ
 *     ?WithdrawCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJPEAUHSTRING__@@0H@Z
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall SetCreativeImpression(const unsigned __int16 *a1)
{
  __int64 result; // rax
  _FILETIME FileTime; // [rsp+40h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+48h] [rbp-20h] BYREF

  SystemTime = 0LL;
  GetSystemTime(&SystemTime);
  FileTime = 0LL;
  SystemTimeToFileTime(&SystemTime, &FileTime);
  result = _RegSetKeyValueWithSDDL(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
             a1,
             3u,
             (BYTE *)&FileTime,
             8u);
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
