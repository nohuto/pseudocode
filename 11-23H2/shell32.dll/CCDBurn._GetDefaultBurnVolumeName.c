/*
 * XREFs of ?_GetDefaultBurnVolumeName@CCDBurn@@CAJPEAGI@Z
 * Callers:
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ
 *     ?_IsDefaultRecorder@CCDBurn@@CAHPEBG@Z
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z
 *     ?HasRecordableDrive@CCDBurn@@UEAAJPEAH@Z
 * Callees:
 *     __security_check_cookie
 *     SHRestricted
 */

__int64 __fastcall CCDBurn::_GetDefaultBurnVolumeName(unsigned __int16 *pvData)
{
  unsigned int v2; // ebx
  LSTATUS v3; // eax
  DWORD pcbData; // [rsp+30h] [rbp-18h] BYREF

  *pvData = 0;
  v2 = -2147467259;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    pcbData = 520;
    v3 = SHGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning",
           L"CD Recorder Drive",
           0LL,
           pvData,
           &pcbData);
    v2 = v3;
    if ( v3 > 0 )
    {
      return (unsigned __int16)v3 | 0x80070000;
    }
  }
  return v2;
}
