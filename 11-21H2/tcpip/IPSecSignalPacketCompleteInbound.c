/*
 * XREFs of IPSecSignalPacketCompleteInbound @ 0x1C024EEA4
 * Callers:
 *     IPSecSignalTransformCompleteInbound @ 0x1C024F1C0 (IPSecSignalTransformCompleteInbound.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0086BD4 (WfpGetTickCount.c)
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecPacketSetContextRcvPass1 @ 0x1C0194D78 (IPSecPacketSetContextRcvPass1.c)
 *     IpSecDisableProtocolChecksum @ 0x1C0196404 (IpSecDisableProtocolChecksum.c)
 *     IPSecCheckReplayPostAuth @ 0x1C024CC38 (IPSecCheckReplayPostAuth.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteInbound(__int64 a1)
{
  __int64 SecurityContext; // rdi
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rsi
  volatile signed __int64 *v6; // rax
  unsigned __int64 v7; // rcx
  unsigned int v8; // edx
  unsigned int v9; // ecx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 8);
  v4 = IPSecCheckReplayPostAuth(SecurityContext);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecSignalPacketCompleteInbound");
    return v5;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 416), *(unsigned int *)(SecurityContext + 300));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 424));
  _InterlockedExchange64((volatile __int64 *)(v3 + 408), WfpGetTickCount());
  v6 = (volatile signed __int64 *)&unk_1C0214EC8;
  if ( !_bittest((const signed __int32 *)(v3 + 504), 8u) )
    v6 = (volatile signed __int64 *)&unk_1C0214EC0;
  _InterlockedExchangeAdd64(v6, *(unsigned int *)(SecurityContext + 296));
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C0214ED0, *(unsigned int *)(SecurityContext + 296));
    v7 = *(unsigned int *)(SecurityContext + 296);
    if ( *(_DWORD *)(*(_QWORD *)(SecurityContext + 8) + 120LL) == 4 )
      _InterlockedExchangeAdd64(&qword_1C0214F48, v7);
    else
      _InterlockedExchangeAdd64(qword_1C0214F50, v7);
  }
  if ( _bittest((const signed __int32 *)(v3 + 504), 8u) )
  {
    IPSecPacketSetContextRcvPass1(a1);
    *(_QWORD *)(SecurityContext + 472) = *(_QWORD *)(v3 + 208);
  }
  if ( *(_DWORD *)(v3 + 120) == 4 && (*(_WORD *)(v3 + 1030) || *(_WORD *)(v3 + 1028)) )
    goto LABEL_17;
  v8 = *(_DWORD *)(v3 + 184);
  v9 = 0;
  if ( v8 )
  {
    while ( *(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL * v9) == 3 )
    {
      if ( ++v9 >= v8 )
        goto LABEL_18;
    }
LABEL_17:
    IpSecDisableProtocolChecksum(a1);
  }
LABEL_18:
  *(_DWORD *)SecurityContext |= 0x400u;
  *(_QWORD *)(SecurityContext + 16) = 0LL;
  return v5;
}
