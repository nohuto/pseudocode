/*
 * XREFs of IpSecShouldReclassifyPacketInbound @ 0x1C00BF8B0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     IPSecCheckInboundContextVerified @ 0x1C025768E (IPSecCheckInboundContextVerified.c)
 *     IPSecGetNsConnEntryFromInboundContext @ 0x1C02576A2 (IPSecGetNsConnEntryFromInboundContext.c)
 *     IPSecGetRemoteWirePortFromNsConnEntry @ 0x1C02648F8 (IPSecGetRemoteWirePortFromNsConnEntry.c)
 */

__int64 __fastcall IpSecShouldReclassifyPacketInbound(__int64 a1, _WORD *a2, _DWORD *a3)
{
  __int64 SecurityContext; // rax
  __int64 NsConnEntryFromInboundContext; // rax
  __int64 v9; // r8
  char v10; // cl
  __int64 v11; // rax
  __int64 v12; // rax

  SecurityContext = IpSecGetSecurityContext(a1);
  if ( !SecurityContext )
    return 0LL;
  NsConnEntryFromInboundContext = IPSecGetNsConnEntryFromInboundContext(SecurityContext);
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
    v12 = IPSecGetNsConnEntryFromInboundContext(v11);
    *a2 = IPSecGetRemoteWirePortFromNsConnEntry(v12);
  }
  if ( a3 )
    *a3 = 128;
  return 1LL;
}
