/*
 * XREFs of _CmGetDeviceRegKeyPath
 * Callers:
 *     _CmDeleteDeviceRegKeyWorker
 *     _CmOpenDeviceRegKeyWorker
 *     PiDqGetRelativeObjectRegPath
 * Callees:
 *     _CmGetDeviceControlKeyPath
 *     _CmGetDeviceHardwareKeyPath
 *     _CmGetDeviceInstanceKeyPath
 *     _CmGetDeviceLogConfKeyPath
 *     _CmGetDeviceSoftwareKeyPath
 *     _CmValidateDeviceName
 */

int __fastcall CmGetDeviceRegKeyPath(
        __int64 a1,
        const wchar_t *a2,
        int a3,
        int a4,
        char a5,
        NTSTRSAFE_PWSTR pszDest,
        size_t a7,
        _DWORD *a8)
{
  int result; // eax
  __int64 v13; // rcx
  __int64 v14; // r9
  int v15; // [rsp+20h] [rbp-28h]
  size_t cchDest; // [rsp+30h] [rbp-18h]

  if ( !a3 || (a3 & 0xFFFFFCE8) != 0 )
  {
    return -1073741811;
  }
  result = CmValidateDeviceName(a1, a2);
  if ( result < 0 )
  {
    return result;
  }
  if ( (unsigned __int8)a3 != 16 )
  {
    switch ( (unsigned __int8)a3 )
    {
      case 0x12u:
        LODWORD(cchDest) = a7;
        return CmGetDeviceSoftwareKeyPath(a1, a2, a3, a4, a5, pszDest, cchDest, a8);
      case 0x11u:
        LODWORD(cchDest) = a7;
        return CmGetDeviceHardwareKeyPath(v13, (__int64)a2, a3, a4, v15, pszDest, cchDest, a8);
      case 0x13u:
        LODWORD(cchDest) = a7;
        return CmGetDeviceControlKeyPath(v13, (__int64)a2, a3, v14, v15, pszDest, cchDest, a8);
      case 0x14u:
        LODWORD(cchDest) = a7;
        return CmGetDeviceLogConfKeyPath(v13, (__int64)a2, a3, v14, v15, pszDest, cchDest, a8);
    }
    return -1073741811;
  }
  LODWORD(cchDest) = a7;
  return CmGetDeviceInstanceKeyPath(v13, (__int64)a2, a3, a4, v15, pszDest, cchDest, a8);
}
