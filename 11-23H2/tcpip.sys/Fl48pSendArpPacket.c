/*
 * XREFs of Fl48pSendArpPacket
 * Callers:
 *     Fl48SendNeighborAdvertisement
 *     Fl48SendNeighborSolicitation
 * Callees:
 *     FlpLogPacketDiscardWithType
 *     FlpSendPacketsHelper
 *     McTemplateK0z_EtwWriteTransfer
 */

void __fastcall Fl48pSendArpPacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int16 a5)
{
  __int64 v6; // rax
  int v8; // ecx
  int ArpPacket; // edi
  __int64 v10; // r8
  const DL_EUI48 *v11; // rax
  __int64 v12; // [rsp+38h] [rbp-40h]
  _QWORD v13[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+80h] [rbp+8h] BYREF

  v14 = 0LL;
  v6 = *(_QWORD *)(a1 + 48);
  v13[0] = 0LL;
  v13[3] = 0LL;
  v8 = *(_DWORD *)(v6 + 232);
  if ( v8 )
  {
    FlpLogPacketDiscardWithType(a1, 0LL, 0, 1, 12, v8, *(_DWORD *)(a1 + 164), -536854520);
  }
  else
  {
    LOBYTE(v12) = 0;
    ArpPacket = NetioPhCreateArpPacket(
                  a5,
                  *(unsigned __int8 *)(v6 + 1000),
                  *(unsigned __int8 *)(v6 + 1002),
                  v6 + 1316,
                  a2,
                  a3,
                  a4,
                  v12,
                  (__int64)&v14);
    if ( ArpPacket < 0 )
    {
      if ( ArpPacket == -1073741670 && unk_1C0222703 < 0 )
      {
        McTemplateK0z_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"ARP packet (FLNG)");
      }
      FlpLogPacketDiscardWithType(a1, 0LL, 0, 1, 7, ArpPacket, *(_DWORD *)(a1 + 164), -536854520);
    }
    else
    {
      v13[1] = v14;
      v11 = &eui48_broadcast;
      if ( a4 )
      {
        v11 = (const DL_EUI48 *)a4;
      }
      v13[2] = v11;
      FlpSendPacketsHelper(a1, 0, 2054, v13);
    }
  }
}
