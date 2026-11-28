/*
 * XREFs of RawStartNetworkModule @ 0x1C00CEEE0
 * Callers:
 *     <none>
 * Callees:
 *     InetStartNlClientTransport @ 0x1C00CEFA0 (InetStartNlClientTransport.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 RawStartNetworkModule()
{
  ULONGLONG v0; // rax
  __int64 result; // rax
  _OSVERSIONINFOEXW VersionInfo; // [rsp+20h] [rbp-138h] BYREF

  memset(&VersionInfo, 0, sizeof(VersionInfo));
  VersionInfo.dwOSVersionInfoSize = 156;
  VersionInfo.wProductType = 1;
  v0 = VerSetConditionMask(0LL, 0x80u, 1u);
  if ( RtlVerifyVersionInfo(&VersionInfo, 0x80u, v0) == -1073741735 )
    byte_1C021BF4E &= ~4u;
  result = InetStartNlClientTransport(&RawInetTransport);
  if ( (int)result >= 0 )
    RawStartedModules |= 8uLL;
  return result;
}
