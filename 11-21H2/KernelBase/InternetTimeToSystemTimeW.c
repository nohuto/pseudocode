/*
 * XREFs of InternetTimeToSystemTimeW @ 0x180101DB0
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     InternetTimeToSystemTimeA @ 0x18006EDF0 (InternetTimeToSystemTimeA.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     FastWideCharStringToMultiByteString @ 0x180101AE8 (FastWideCharStringToMultiByteString.c)
 */

BOOL __stdcall InternetTimeToSystemTimeW(LPCWSTR lpszTime, SYSTEMTIME *pst, DWORD dwReserved)
{
  __int64 v3; // r9
  BOOL v4; // edi
  DWORD LastError; // ebx
  PVOID P; // [rsp+30h] [rbp-40h] BYREF
  LPCSTR lpszTimea; // [rsp+38h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+58h] [rbp-18h]
  __int16 v14; // [rsp+5Ch] [rbp-14h]

  v4 = 0;
  lpszTimea = 0LL;
  P = 0LL;
  v12 = 0LL;
  v13 = 0;
  v14 = 0;
  v11 = 0LL;
  if ( !lpszTime || !pst )
  {
    LastError = 87;
LABEL_10:
    SetLastError_0(LastError);
    return v4;
  }
  LastError = FastWideCharStringToMultiByteString(
                (__int64)lpszTime,
                lpszTime,
                (CHAR *)&v11,
                v3,
                (CHAR **)&lpszTimea,
                (CHAR **)&P);
  if ( !LastError )
  {
    v4 = InternetTimeToSystemTimeA(lpszTimea, pst, dwReserved);
    if ( !v4 )
      LastError = GetLastError();
  }
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( LastError )
    goto LABEL_10;
  return v4;
}
