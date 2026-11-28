/*
 * XREFs of IpSecShouldReclassifyPacketOutbound @ 0x1C00D0B80
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x1C0149590 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IPSecGetNsConnectionEntryFromEndpointHeaderSafe @ 0x1C00D0A60 (IPSecGetNsConnectionEntryFromEndpointHeaderSafe.c)
 *     IPsecGetNattWireRemotePortOutbound @ 0x1C019A088 (IPsecGetNattWireRemotePortOutbound.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C024CDFC (IPSecCleanupOutboundPacketState.c)
 *     IPSecDerefNsConnEntry @ 0x1C02591F8 (IPSecDerefNsConnEntry.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketOutbound(__int64 a1, __int64 a2, _WORD *a3, _DWORD *a4)
{
  unsigned int v4; // ebx
  __int64 v9; // rcx
  char v10; // al
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v12 = 0LL;
  if ( a1 )
  {
    IPSecGetNsConnectionEntryFromEndpointHeaderSafe(a1, &v12, (int)a3);
    if ( v12 )
    {
      v10 = *(_BYTE *)(v12 + 64);
      if ( (v10 == 6 || v10 == 17) && *(_WORD *)(v12 + 66) != *(_WORD *)(v12 + 68) )
      {
        if ( IpSecGetSecurityContext(a2) )
          IPSecCleanupOutboundPacketState(a2);
        v4 = 1;
        if ( a3 )
          *a3 = IPsecGetNattWireRemotePortOutbound(a1);
        if ( a4 )
          *a4 = 128;
      }
      IPSecDerefNsConnEntry(v9, &v12);
    }
  }
  return v4;
}
