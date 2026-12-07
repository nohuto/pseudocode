/*
 * XREFs of ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z
 * Callers:
 *     ?_EnsureUserIntentForDisc@CCDBurn@@CA?AW4DialogResult@CPrepareDiscDialog@@PEAUHWND__@@HPEBGH@Z
 *     ?_GetCachedMediaCapabilities@CCDBurn@@CAJPEBGPEAH1@Z
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z
 *     ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_UserChoseMastered@CCDBurn@@CAHPEBG@Z
 *     ?_ValidateDiscWaitForMedia@CCDBurn@@AEAAJPEAUHWND__@@PEAI1@Z
 *     ?CDBurn_GetCDInfo@@YAJPEBGPEAK1@Z
 *     ?CDBurn_IsBlankDisc@@YAHPEBG@Z
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z
 * Callees:
 *     ?_GetCachedMediaInfoKey@CCDBurn@@CAJPEBGPEAPEAUHKEY__@@H@Z
 *     __security_check_cookie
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
    {
      v7 = (unsigned __int16)v6 | 0x80070000;
    }
    RegCloseKey(hkey);
  }
  return v7;
}
