/*
 * XREFs of IppLogSendDatagramsDiscard @ 0x1C017B01C
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppGetPacketCount @ 0x1C00AAD04 (IppGetPacketCount.c)
 *     IpProtoToPktMonPacketType @ 0x1C014787C (IpProtoToPktMonPacketType.c)
 *     IppLogPacketDiscard @ 0x1C0182134 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppLogSendDatagramsDiscard(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4, int a5, int a6)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  int PacketCount; // eax
  __int64 v14; // r11
  __int64 v15; // r9
  int v16; // r10d

  v6 = 0LL;
  v7 = 0LL;
  if ( a2[18] )
  {
    v6 = a2[18];
  }
  else
  {
    v10 = a2[4];
    if ( v10 )
      v6 = *(_QWORD *)(v10 + 16);
  }
  if ( a3 && (v11 = *(_QWORD *)(a3 + 200)) != 0 || (v11 = a2[4]) != 0 )
  {
    v7 = **(_QWORD **)(*(_QWORD *)v11 + 16LL);
  }
  else
  {
    v12 = a2[14];
    if ( v12 )
      v7 = **(_QWORD **)(v12 + 16);
  }
  IpProtoToPktMonPacketType(*(_DWORD *)(a3 + 32));
  PacketCount = IppGetPacketCount(a4);
  return IppLogPacketDiscard(
           *(unsigned __int16 *)(a1 + 28),
           *(unsigned __int16 *)(v14 + 56),
           v7,
           v6,
           a5,
           PacketCount,
           0,
           a4,
           v15,
           v16,
           a6);
}
