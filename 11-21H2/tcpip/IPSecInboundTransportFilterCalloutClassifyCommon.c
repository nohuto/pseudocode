/*
 * XREFs of IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0254EFC
 * Callers:
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C02550C0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C0255220 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C008B4D0 (IpSecGetSecurityContext.c)
 *     WfpTestNblflag @ 0x1C012A218 (WfpTestNblflag.c)
 *     WfpErrorToNtStatus @ 0x1C016EC0C (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1C019A2B8 (IPSecFireDiagEvent.c)
 *     IPSecDoesReceivePacketNeedTransportClassification @ 0x1C0254318 (IPSecDoesReceivePacketNeedTransportClassification.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0256D70 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecProcessSecurePacketOnInboundTransportFilter @ 0x1C0257054 (IPSecProcessSecurePacketOnInboundTransportFilter.c)
 */

__int64 __fastcall IPSecInboundTransportFilterCalloutClassifyCommon(
        unsigned int a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        _DWORD *a6,
        _DWORD *a7)
{
  __int64 v7; // rbx
  unsigned int v8; // ebp
  _WORD *v11; // rsi
  __int64 result; // rax
  __int64 SecurityContext; // rax
  __int64 *v15; // rcx
  __int64 SpinLock; // r15
  __int64 v17; // rax
  int v18; // eax
  int v19; // [rsp+40h] [rbp-48h]

  v7 = 0LL;
  v19 = 0;
  v8 = 0;
  v11 = a2;
  result = (unsigned int)a6[6];
  if ( (result & 1) == 0 )
    return result;
  *a6 = 4098;
  result = WfpTestNblflag(a4);
  if ( (_DWORD)result )
    goto LABEL_10;
  result = IPSecDoesReceivePacketNeedTransportClassification(a4, a1, (__int64)v11);
  v8 = result;
  if ( result )
    goto LABEL_10;
  *a6 = 4097;
  SecurityContext = IpSecGetSecurityContext(a4);
  v15 = *(__int64 **)(a3 + 8);
  v7 = SecurityContext;
  SpinLock = *v15;
  if ( !SecurityContext )
    goto LABEL_7;
  if ( (*(_DWORD *)SecurityContext & 4) == 0 )
  {
    v7 = 0LL;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(SecurityContext + 8) )
  {
LABEL_7:
    v11 = a2;
    *a7 = 1;
    result = IPSecProcessClearTextOnInboundTransportFilter((_DWORD)v15, (_DWORD)a2, a3, (_DWORD)a5, a4, (__int64)a6);
    v8 = result;
    if ( !result )
      goto LABEL_8;
    goto LABEL_10;
  }
  result = IPSecProcessSecurePacketOnInboundTransportFilter(
             a1,
             (int)a2,
             a3,
             (int)a5,
             (PKSPIN_LOCK)SpinLock,
             SecurityContext);
  v11 = a2;
  v8 = result;
  if ( !result )
  {
    *a6 = 4098;
LABEL_8:
    if ( SpinLock )
      result = _InterlockedExchange64((volatile __int64 *)(SpinLock + 176), *a5);
  }
LABEL_10:
  if ( *a6 == 4097 )
  {
    a6[6] &= ~1u;
    if ( v7 )
    {
      v17 = *(_QWORD *)(v7 + 8);
      if ( v17 )
        v19 = *(_DWORD *)(v17 + 216);
    }
    v18 = WfpErrorToNtStatus(v8);
    result = IPSecFireDiagEvent(0LL, v11, *a5, 1u, v19, v18, a4);
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return result;
}
