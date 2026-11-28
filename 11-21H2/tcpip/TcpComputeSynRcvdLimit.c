/*
 * XREFs of TcpComputeSynRcvdLimit @ 0x1C00BA330
 * Callers:
 *     TcpRepartitionState @ 0x1C00B73CC (TcpRepartitionState.c)
 *     TcpStartInetModule @ 0x1C00BC190 (TcpStartInetModule.c)
 * Callees:
 *     TcpCurrentPartitionCount @ 0x1C00BA3A4 (TcpCurrentPartitionCount.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 */

__int64 __fastcall TcpComputeSynRcvdLimit(_BYTE *a1)
{
  unsigned int v2; // ecx
  __int64 result; // rax
  _BYTE SystemInformation[64]; // [rsp+20h] [rbp-58h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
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
