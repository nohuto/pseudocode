/*
 * XREFs of IppLogSendDatagramsDiscard @ 0x1C01897E4
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 * Callees:
 *     IppGetPacketCount @ 0x1C008BC60 (IppGetPacketCount.c)
 *     IpProtoToPktMonPacketType @ 0x1C015A95C (IpProtoToPktMonPacketType.c)
 *     IppLogPacketDiscard @ 0x1C0190A94 (IppLogPacketDiscard.c)
 */

__int64 __fastcall IppLogSendDatagramsDiscard(__int64 a1, _QWORD *a2, __int64 a3, _QWORD *a4, int a5, int a6)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  int PacketCount; // eax
  __int64 v15; // r11
  __int64 v16; // r9
  int v17; // r10d

  v6 = 0LL;
  v7 = 0LL;
  if ( a2[18] )
  {
    v6 = a2[18];
    v10 = a2 + 4;
  }
  else
  {
    v10 = a2 + 4;
    v11 = a2[4];
    if ( v11 )
      v6 = *(_QWORD *)(v11 + 16);
  }
  if ( a3 && (v12 = *(_QWORD *)(a3 + 200)) != 0 || (v12 = *v10) != 0 )
  {
    v7 = **(_QWORD **)(*(_QWORD *)v12 + 16LL);
  }
  else
  {
    v13 = a2[14];
    if ( v13 )
      v7 = **(_QWORD **)(v13 + 16);
  }
  IpProtoToPktMonPacketType(*(_DWORD *)(a3 + 32));
  PacketCount = IppGetPacketCount(a4);
  return IppLogPacketDiscard(
           *(unsigned __int16 *)(a1 + 28),
           *(unsigned __int16 *)(v15 + 56),
           v7,
           v6,
           a5,
           PacketCount,
           0,
           a4,
           v16,
           v17,
           a6);
}
