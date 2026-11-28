/*
 * XREFs of SHCreateSessionKey @ 0x180057C90
 * Callers:
 *     ?HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ @ 0x180057BA8 (-HasSecureBootDisabledToastBeenSentInSession@SecureBootToastHelper@@CA_NXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall SHCreateSessionKey(__int64 a1, _QWORD *a2)
{
  DWORD CurrentProcessId; // eax
  int v4; // ebx
  __int64 v5; // rax
  DWORD pSessionId; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int16 v8[24]; // [rsp+28h] [rbp-40h] BYREF

  *a2 = 0LL;
  pSessionId = -1;
  CurrentProcessId = GetCurrentProcessId();
  ProcessIdToSessionId(CurrentProcessId, &pSessionId);
  v4 = StringCchPrintfW(v8, 0x17uLL, L"SessionInfo\\%d", pSessionId);
  if ( v4 >= 0 )
  {
    LODWORD(v5) = SHGetShellKeyEx((LPCWSTR)1);
    *a2 = v5;
    if ( !v5 )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v4;
}
