/*
 * XREFs of GetDriveTypeA @ 0x1800856E0
 * Callers:
 *     sub_18002720C @ 0x18002720C (sub_18002720C.c)
 * Callees:
 *     GetDriveTypeW @ 0x180028230 (GetDriveTypeW.c)
 *     sub_180032CB8 @ 0x180032CB8 (sub_180032CB8.c)
 */

UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
{
  LPCSTR v1; // rbx
  UINT DriveTypeW; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v1 = lpRootPathName;
  if ( lpRootPathName )
  {
    if ( !(unsigned int)sub_180032CB8((__int64)&UnicodeString, lpRootPathName) )
      return 1;
    lpRootPathName = (LPCSTR)UnicodeString.Buffer;
  }
  DriveTypeW = GetDriveTypeW((LPCWSTR)lpRootPathName);
  if ( v1 )
    RtlFreeUnicodeString(&UnicodeString);
  return DriveTypeW;
}
