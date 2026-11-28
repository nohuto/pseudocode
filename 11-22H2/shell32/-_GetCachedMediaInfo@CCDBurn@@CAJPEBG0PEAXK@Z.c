/*
 * XREFs of ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x180265FC0
 * Callers:
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18019F0FC (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z @ 0x18025D074 (-CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z.c)
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z @ 0x18025D300 (-CDBurn_IsBlankDisc@@YAHPEBG@Z.c)
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z @ 0x180264E14 (-_EnsureUserIntentForDisc@CCDBurn@@CA-AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z.c)
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z @ 0x180265F4C (-_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z.c)
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z @ 0x1802678F8 (-_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z.c)
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180268608 (-_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_UserChoseMastered@CCDBurn@@CAHPEBG@Z @ 0x18026CF58 (-_UserChoseMastered@CCDBurn@@CAHPEBG@Z.c)
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z @ 0x18026CFA8 (-_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z @ 0x18019FBBA (-_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z.c)
 */

__int64 __fastcall CCDBurn::_GetCachedMediaInfo(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        void *a3,
        DWORD a4)
{
  LSTATUS v6; // eax
  unsigned int v7; // ebx
  HKEY hkey; // [rsp+30h] [rbp-38h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-30h] BYREF

  pcbData = a4;
  if ( (int)CCDBurn::_GetCachedMediaInfoKey(a1, &hkey, 0) < 0 )
  {
    return (unsigned int)-2147023784;
  }
  else
  {
    v6 = SHGetValueW(hkey, 0LL, a2, 0LL, a3, &pcbData);
    v7 = v6;
    if ( v6 > 0 )
      v7 = (unsigned __int16)v6 | 0x80070000;
    RegCloseKey(hkey);
  }
  return v7;
}
