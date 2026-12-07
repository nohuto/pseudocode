/*
 * XREFs of IppIsUdpEspPacket
 * Callers:
 *     Icmpv6pHandleError
 *     IppFindNlClient
 *     IPsecIsUdpEspPacket
 *     WfpIsNextHeaderIPsec
 * Callees:
 *     __security_check_cookie
 *     IppDecomposeUdpPacket
 */

char __fastcall IppIsUdpEspPacket(PNET_BUFFER NetBuffer)
{
  char v1; // bl
  _WORD *DataBuffer; // rax
  __int64 v4; // r8
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  _WORD *v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  char Storage[16]; // [rsp+48h] [rbp-20h] BYREF

  v8 = 0LL;
  v1 = 1;
  LODWORD(v6) = 0;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 8u, 0LL, 1u, 0);
  v7 = DataBuffer;
  if ( DataBuffer && DataBuffer[1] != 0x9411
    || (int)IppDecomposeUdpPacket(NetBuffer, Storage, v4, &v7, &v8, (ULONG *)&v6) < 0 )
  {
    return 0;
  }
  if ( v7[1] != 0x9411 || (unsigned int)v6 >= 4 && !*(_DWORD *)v8 )
  {
    return 0;
  }
  return v1;
}
