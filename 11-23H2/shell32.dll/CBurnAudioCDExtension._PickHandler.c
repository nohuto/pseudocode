/*
 * XREFs of ?_PickHandler@CBurnAudioCDExtension@@AEAAJPEAUIDataObject@@PEAU_GUID@@@Z
 * Callers:
 *     ?DragEnter@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Drop@CBurnAudioCDExtension@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ?_CountOfAudioFilesForHandler@CBurnAudioCDExtension@@AEAAKPEAUIDataObject@@AEBU_GUID@@@Z
 *     ?_GetDefaultCLSID@CBurnAudioCDExtension@@AEAA?AU_GUID@@XZ
 *     ?MySHRegEnumHKCUHKLMKey@@YAKPEAUHKEY__@@0KPEAGPEAK@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBurnAudioCDExtension::_PickHandler(
        CBurnAudioCDExtension *this,
        struct IDataObject *a2,
        struct _GUID *a3)
{
  int v6; // ebx
  GUID v7; // xmm6
  unsigned int v8; // r14d
  LSTATUS v9; // edi
  DWORD i; // edi
  unsigned int v11; // eax
  HKEY phkResult; // [rsp+38h] [rbp-79h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-71h] BYREF
  DWORD pcchName[4]; // [rsp+48h] [rbp-69h] BYREF
  struct _GUID v16; // [rsp+58h] [rbp-59h] BYREF
  WCHAR pszName[40]; // [rsp+68h] [rbp-49h] BYREF

  *a3 = *CBurnAudioCDExtension::_GetDefaultCLSID(this, &v16);
  if ( (unsigned int)CBurnAudioCDExtension::_CountOfAudioFilesForHandler(this, a2, a3) )
  {
    return 0;
  }
  else
  {
    v7 = GUID_NULL;
    v8 = 0;
    phkResult = 0LL;
    hKey = 0LL;
    v6 = -2147467259;
    v9 = RegOpenKeyExW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
           0,
           0x20019u,
           &phkResult);
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\AudioBurnHandlers",
            0,
            0x20019u,
            &hKey)
      || !v9 )
    {
      for ( i = 0; ; ++i )
      {
        pcchName[0] = 39;
        if ( (unsigned int)MySHRegEnumHKCUHKLMKey(phkResult, hKey, i, pszName, pcchName) )
        {
          break;
        }
        if ( (unsigned int)GUIDFromStringW((__int64)pszName, (__int64)&v16) )
        {
          v11 = CBurnAudioCDExtension::_CountOfAudioFilesForHandler(this, a2, &v16);
          if ( v11 > v8 )
          {
            v7 = v16;
            v6 = 0;
            v8 = v11;
          }
        }
      }
      if ( phkResult )
      {
        RegCloseKey(phkResult);
      }
      if ( hKey )
      {
        RegCloseKey(hKey);
      }
      if ( v6 >= 0 )
      {
        *a3 = v7;
      }
    }
  }
  return (unsigned int)v6;
}
