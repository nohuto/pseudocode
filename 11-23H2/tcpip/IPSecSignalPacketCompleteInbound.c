/*
 * XREFs of IPSecSignalPacketCompleteInbound @ 0x1C025A4F0
 * Callers:
 *     IPSecSignalTransformCompleteInbound @ 0x1C025A820 (IPSecSignalTransformCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005CCC0 (IpSecGetSecurityContext.c)
 *     WfpGetTickCount @ 0x1C008582C (WfpGetTickCount.c)
 *     IPSecPacketSetContextRcvPass1 @ 0x1C00E16C2 (IPSecPacketSetContextRcvPass1.c)
 *     IpSecDisableProtocolChecksum @ 0x1C00E16DC (IpSecDisableProtocolChecksum.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecCheckReplayPostAuth @ 0x1C025825C (IPSecCheckReplayPostAuth.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteInbound(__int64 a1)
{
  __int64 SecurityContext; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rsi
  volatile signed __int64 *v6; // rcx
  unsigned __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // edx
  unsigned int v10; // ecx

  SecurityContext = IpSecGetSecurityContext(a1);
  v3 = *(_QWORD *)(SecurityContext + 8);
  v4 = IPSecCheckReplayPostAuth(SecurityContext);
  v5 = v4;
  if ( v4 )
  {
    WfpReportErrorIPSec(v4, "IPSecSignalPacketCompleteInbound", 4065LL);
    return v5;
  }
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 416), *(unsigned int *)(SecurityContext + 300));
  _InterlockedIncrement((volatile signed __int32 *)(v3 + 424));
  _InterlockedExchange64((volatile __int64 *)(v3 + 408), WfpGetTickCount());
  v6 = (volatile signed __int64 *)&unk_1C021E5E8;
  if ( !_bittest((const signed __int32 *)(v3 + 504), 8u) )
    v6 = (volatile signed __int64 *)&unk_1C021E5E0;
  _InterlockedExchangeAdd64(v6, *(unsigned int *)(SecurityContext + 296));
  if ( (*(_DWORD *)SecurityContext & 0x200) != 0 )
  {
    _InterlockedExchangeAdd64(&qword_1C021E5F0, *(unsigned int *)(SecurityContext + 296));
    v7 = *(unsigned int *)(SecurityContext + 296);
    if ( *(_DWORD *)(*(_QWORD *)(SecurityContext + 8) + 120LL) == 4 )
      _InterlockedExchangeAdd64(&qword_1C021E668, v7);
    else
      _InterlockedExchangeAdd64(qword_1C021E670, v7);
  }
  if ( _bittest((const signed __int32 *)(v3 + 504), 8u) )
  {
    IPSecPacketSetContextRcvPass1(a1);
    *(_QWORD *)(SecurityContext + 472) = *(_QWORD *)(v3 + 208);
  }
  if ( *(_DWORD *)(v3 + 120) == 4 )
  {
    if ( *(_WORD *)(v3 + 1078) || (v8 = 0, *(_WORD *)(v3 + 1076)) )
      v8 = 1;
    if ( v8 )
      goto LABEL_19;
  }
  v9 = *(_DWORD *)(v3 + 184);
  v10 = 0;
  if ( v9 )
  {
    while ( *(_DWORD *)(*(_QWORD *)(v3 + 192) + 16LL * v10) == 3 )
    {
      if ( ++v10 >= v9 )
        goto LABEL_20;
    }
LABEL_19:
    IpSecDisableProtocolChecksum(a1);
  }
LABEL_20:
  *(_DWORD *)SecurityContext |= 0x400u;
  *(_QWORD *)(SecurityContext + 16) = 0LL;
  return v5;
}
