/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x180191DE0
 * Callers:
 *     BaseSetDnsName @ 0x180193B64 (BaseSetDnsName.c)
 * Callees:
 *     LCMapStringEx @ 0x180012030 (LCMapStringEx.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     RtlStringCchCopyW @ 0x1800BFAC0 (RtlStringCchCopyW.c)
 *     RtlStringCchCopyNW @ 0x1800F6EF0 (RtlStringCchCopyNW.c)
 *     RtlStringCchLengthW @ 0x180191EF0 (RtlStringCchLengthW.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  BOOL v3; // ebx
  NTSTATUS v6; // eax
  unsigned __int64 v7; // rdx
  DWORD v8; // edi
  unsigned __int64 v10; // [rsp+50h] [rbp-68h] BYREF
  WCHAR SrcStr[16]; // [rsp+58h] [rbp-60h] BYREF
  WCHAR DestStr[16]; // [rsp+78h] [rbp-40h] BYREF

  v3 = 0;
  v10 = 0LL;
  v6 = RtlStringCchCopyNW(SrcStr, 16LL, (__int64)Hostname, 0xFuLL);
  if ( v6 < 0
    || (v6 = RtlStringCchLengthW(SrcStr, 16LL, &v10), v6 < 0)
    || LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL)
    && (v6 = RtlStringCchCopyW(SrcStr, 16LL, (__int64)DestStr), v6 < 0) )
  {
    BaseSetLastNTError(v6);
  }
  else
  {
    v7 = *nSize;
    v8 = v10;
    if ( v7 < v10 )
    {
      BaseSetLastNTError(-2147483643);
    }
    else
    {
      RtlStringCchCopyW(ComputerName, v7, (__int64)SrcStr);
      v3 = 1;
    }
    *nSize = v8;
  }
  return v3;
}
