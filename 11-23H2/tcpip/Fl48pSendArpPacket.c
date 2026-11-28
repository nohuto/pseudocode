/*
 * XREFs of Fl48pSendArpPacket @ 0x1C0086040
 * Callers:
 *     Fl48SendNeighborSolicitation @ 0x1C0086010 (Fl48SendNeighborSolicitation.c)
 *     Fl48SendNeighborAdvertisement @ 0x1C00BDF40 (Fl48SendNeighborAdvertisement.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C003CB40 (FlpSendPacketsHelper.c)
 *     FlpLogPacketDiscardWithType @ 0x1C00A3EC0 (FlpLogPacketDiscardWithType.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall Fl48pSendArpPacket(__int64 a1, __int64 a2, __int64 a3, const DL_EUI48 *a4, unsigned __int16 a5)
{
  __int64 v6; // rax
  int v8; // ecx
  int v9; // edi
  __int64 v10; // r8
  const DL_EUI48 *v11; // rax
  _QWORD v12[4]; // [rsp+50h] [rbp-28h] BYREF
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF

  v13 = 0LL;
  v6 = *(_QWORD *)(a1 + 48);
  v12[0] = 0LL;
  v12[3] = 0LL;
  v8 = *(_DWORD *)(v6 + 232);
  if ( v8 )
  {
    FlpLogPacketDiscardWithType(a1, 0, 0, 1, 12, v8, *(_DWORD *)(a1 + 164), -536854520);
  }
  else
  {
    v9 = NetioPhCreateArpPacket(
           a5,
           *(unsigned __int8 *)(v6 + 1000),
           *(unsigned __int8 *)(v6 + 1002),
           v6 + 1316,
           a2,
           a3,
           a4,
           0,
           &v13);
    if ( v9 < 0 )
    {
      if ( v9 == -1073741670 && byte_1C0222703 < 0 )
        McTemplateK0z_EtwWriteTransfer(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCPIP_MEMORY_FAILURES,
          v10,
          L"ARP packet (FLNG)");
      FlpLogPacketDiscardWithType(a1, 0, 0, 1, 7, v9, *(_DWORD *)(a1 + 164), -536854520);
    }
    else
    {
      v12[1] = v13;
      v11 = &eui48_broadcast;
      if ( a4 )
        v11 = a4;
      v12[2] = v11;
      FlpSendPacketsHelper(a1, 0, 2054, v12);
    }
  }
}
