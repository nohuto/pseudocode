/*
 * XREFs of IpSecShouldReclassifyPacketInbound @ 0x1C00D0AE0
 * Callers:
 *     ProcessInboundTransportLayerClassify @ 0x1C0148AB4 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C0259294 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 *     IPSecCheckInboundContextVerified @ 0x1C025DE24 (IPSecCheckInboundContextVerified.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C025E22C (IPSecGetNsConnEntryFromInboundContext.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketInbound(__int64 a1, _WORD *a2, _DWORD *a3)
{
  __int64 SecurityContext; // rax
  __int64 v7; // rdx
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v9; // r8
  char v10; // cl
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  if ( !SecurityContext )
    return 0LL;
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext, v7, SecurityContext);
  if ( !NsConnEntryFromInboundContext )
    return 0LL;
  v10 = *(_BYTE *)(NsConnEntryFromInboundContext + 64);
  if ( v10 != 6 && v10 != 17 )
    return 0LL;
  if ( *(_WORD *)(NsConnEntryFromInboundContext + 66) == *(_WORD *)(NsConnEntryFromInboundContext + 68)
    || (unsigned int)IPSecCheckInboundContextVerified(v9) )
  {
    return 0LL;
  }
  if ( a2 )
  {
    v11 = IpSecGetSecurityContext(a1);
    v14 = IPSecGetNsConnEntryFromInboundContext(v11, v12, v13);
    *a2 = IPSecGetRemoteWirePortFromNsConnEntry(v14);
  }
  if ( a3 )
    *a3 = 128;
  return 1LL;
}
