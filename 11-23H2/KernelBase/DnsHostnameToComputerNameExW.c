/*
 * XREFs of DnsHostnameToComputerNameExW @ 0x180177C80
 * Callers:
 *     BaseSetDnsName @ 0x18017B178 (BaseSetDnsName.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RtlStringCchCopyNW @ 0x180008A98 (RtlStringCchCopyNW.c)
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     LCMapStringEx @ 0x180035AB0 (LCMapStringEx.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

BOOL __stdcall DnsHostnameToComputerNameExW(LPCWSTR Hostname, LPWSTR ComputerName, LPDWORD nSize)
{
  NTSTATUS v5; // r11d
  __int64 v6; // rdx
  WCHAR *v7; // rax
  BOOL v8; // ebx
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  WCHAR SrcStr[16]; // [rsp+50h] [rbp-78h] BYREF
  WCHAR DestStr[16]; // [rsp+70h] [rbp-58h] BYREF

  v5 = RtlStringCchCopyNW(SrcStr, 16LL, (__int64)Hostname, 0xFuLL);
  if ( v5 < 0 )
    goto LABEL_12;
  v6 = 16LL;
  v7 = SrcStr;
  v8 = 1;
  do
  {
    if ( !*v7 )
      break;
    ++v7;
    --v6;
  }
  while ( v6 );
  v5 = v6 == 0 ? 0xC000000D : 0;
  v9 = (16 - v6) & -(__int64)(v6 != 0);
  if ( !v6
    || LCMapStringEx(0LL, 0x200u, SrcStr, -1, DestStr, 16, 0LL, 0LL, 0LL)
    && (v5 = RtlStringCchCopyW((char *)SrcStr, 16LL, (char *)DestStr), v5 < 0) )
  {
LABEL_12:
    BaseSetLastNTError(v5);
    return 0;
  }
  else
  {
    v10 = *nSize;
    if ( v10 < v9 )
    {
      BaseSetLastNTError(-2147483643);
      v8 = 0;
    }
    else
    {
      RtlStringCchCopyW((char *)ComputerName, v10, (char *)SrcStr);
    }
    *nSize = v9;
  }
  return v8;
}
