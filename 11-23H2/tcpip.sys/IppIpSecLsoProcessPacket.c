/*
 * XREFs of IppIpSecLsoProcessPacket
 * Callers:
 *     IppAddEspHeader
 * Callees:
 *     __security_check_cookie
 *     IpSecEspLsoPacketProcessing
 */

__int64 __fastcall IppIpSecLsoProcessPacket(__int64 a1, __int64 a2, _NET_BUFFER *a3, int a4)
{
  int v6; // r9d
  __int128 Storage; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+40h] [rbp-18h]

  v9 = 0;
  Storage = 0LL;
  if ( !*(_QWORD *)(a2 + 320) && *(_QWORD *)(a2 + 160) && a3->DataLength >= 0x14 )
  {
    v6 = 4 * (*((unsigned __int8 *)NdisGetDataBuffer(a3, 0x14u, &Storage, 1u, 0) + 12) >> 4);
    IpSecEspLsoPacketProcessing(
      a2,
      ((*(_DWORD *)(a2 + 160) & 0xFFFFFu) + a4 - v6 - 1) / (*(_DWORD *)(a2 + 160) & 0xFFFFFu),
      *(_DWORD *)(a2 + 160) & 0xFFFFF,
      v6,
      a4);
  }
  return 0LL;
}
