/*
 * XREFs of ?GetRecycleBinLocation@@YAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAG@Z
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z
 * Callees:
 *     ?GetVolumeMountPath@@YAJPEBGPEAG_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

int __fastcall GetRecycleBinLocation(int a1, __int64 a2, PWSTR *a3)
{
  int result; // eax
  KNOWNFOLDERID rfid; // [rsp+20h] [rbp-2A8h] BYREF
  WCHAR szVolumeName[56]; // [rsp+30h] [rbp-298h] BYREF
  WCHAR psz[264]; // [rsp+A0h] [rbp-228h] BYREF

  if ( a1 == 1 )
  {
    if ( (unsigned int)GUIDFromStringW(a2, (__int64)&rfid) )
    {
      return SHGetKnownFolderPath(&rfid, 0x4000u, 0LL, a3);
    }
    else
    {
      return -2147467259;
    }
  }
  else
  {
    result = StringCchPrintfW(szVolumeName, 50LL, L"\\\\?\\Volume%s\\", a2);
    if ( result >= 0 )
    {
      result = GetVolumeMountPath(szVolumeName, (char *)psz);
      if ( result >= 0 )
      {
        return SHStrDupW(psz, a3);
      }
    }
  }
  return result;
}
