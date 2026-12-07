/*
 * XREFs of TcpComputeSynRcvdLimit
 * Callers:
 *     TcpReloadRegistryConfig
 *     TcpRepartitionState
 *     TcpStartInetModule
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TcpCurrentPartitionCount
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  unsigned int v6; // ecx
  __int64 result; // rax
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  if ( SynRcvdLimitSet )
  {
    return (unsigned int)SynRcvdLimit;
  }
  if ( !a1 )
  {
    a1 = SystemInformation;
    if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
    {
      return 256LL;
    }
  }
  v6 = (*((_DWORD *)a1 + 3) >> 6) / (unsigned int)(unsigned __int16)TcpCurrentPartitionCount(v3, v2, v4, v5);
  result = 256LL;
  if ( v6 >= 0x100 )
  {
    result = v6;
    if ( v6 > 0x1000 )
    {
      return 4096LL;
    }
  }
  return result;
}
