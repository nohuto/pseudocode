/*
 * XREFs of SdbpGetCurrentOSKind
 * Callers:
 *     SdbInitDatabaseEx
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SdbpGetCurrentOSKind(_DWORD *a1)
{
  __int64 result; // rax
  _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v4; // [rsp+13Ah] [rbp-1Eh]

  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  RtlGetVersion(&VersionInformation);
  result = (unsigned int)(v4 != 1) + 1;
  *a1 = result;
  return result;
}
