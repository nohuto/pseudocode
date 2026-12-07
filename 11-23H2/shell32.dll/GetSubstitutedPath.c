/*
 * XREFs of ?GetSubstitutedPath@@YAJPEBGPEAG_K@Z
 * Callers:
 *     ?PathIsNetworkOrRelativeOrSubstitutedPath@@YAHPEBG@Z
 * Callees:
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetSubstitutedPath(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  WCHAR DeviceName[8]; // [rsp+20h] [rbp-248h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  StringCchCopyNW(DeviceName, 3uLL, a1, 2uLL);
  v2 = 1;
  if ( QueryDosDeviceW(DeviceName, TargetPath, 0x10Cu) )
  {
    return StrCmpNCW(TargetPath, L"\\??\\", 4) != 0;
  }
  return v2;
}
