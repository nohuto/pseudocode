/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x1C00C6EC4
 * Callers:
 *     TcpStartInetModule @ 0x1C00C6600 (TcpStartInetModule.c)
 *     TcpRepartitionState @ 0x1C00C8548 (TcpRepartitionState.c)
 *     TcpReloadRegistryConfig @ 0x1C00C8858 (TcpReloadRegistryConfig.c)
 * Callees:
 *     TcpCurrentPartitionCount @ 0x1C00C8424 (TcpCurrentPartitionCount.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     memset @ 0x1C00D4400 (memset.c)
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  unsigned int v2; // ecx
  __int64 result; // rax
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( SynRcvdLimitSet )
    return (unsigned int)SynRcvdLimit;
  if ( !a1 )
  {
    a1 = SystemInformation;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      return 256LL;
  }
  v2 = (*((_DWORD *)a1 + 3) >> 6) / (unsigned int)(unsigned __int16)TcpCurrentPartitionCount();
  result = 256LL;
  if ( v2 >= 0x100 )
  {
    result = v2;
    if ( v2 > 0x1000 )
      return 4096LL;
  }
  return result;
}
