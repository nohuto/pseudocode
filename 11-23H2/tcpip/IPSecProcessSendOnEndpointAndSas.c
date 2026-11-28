/*
 * XREFs of IPSecProcessSendOnEndpointAndSas @ 0x1C025A0B0
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C025BAE8 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C00E1828 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C025836C (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEncryptionSa @ 0x1C025DCF4 (IPSecIsEncryptionSa.c)
 */

__int64 __fastcall IPSecProcessSendOnEndpointAndSas(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        _DWORD *a5,
        int *a6)
{
  __int64 v6; // rdi
  _DWORD *v7; // r15
  int v12; // esi
  int IsOutboundContextTransportNegotiateDiscover; // eax
  BOOL v14; // eax
  __int64 v15; // rcx
  int v16; // r9d
  int v17; // eax
  int v18; // r10d
  __int64 v19; // rax
  unsigned __int8 v20; // cf
  __int64 v21; // rdx

  v6 = 0LL;
  v7 = (_DWORD *)(a4 + 200);
  if ( a4 )
    v12 = *v7 & 1;
  else
    v12 = 0;
  *a6 = 0;
  if ( a1 )
  {
    IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3);
    v14 = IPSecCheckSendInClearForNDNAT(a1, IsOutboundContextTransportNegotiateDiscover, a4);
    v16 = v14;
    if ( v12 || v14 )
    {
      if ( a4 )
      {
        if ( !v12 )
          goto LABEL_10;
        goto LABEL_25;
      }
    }
    else if ( a4 )
    {
      v17 = *(_DWORD *)(a1 + 504);
      if ( (v17 & 0x40000000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 200), 0x800u);
LABEL_10:
        v18 = 1;
        goto LABEL_11;
      }
      if ( *(_BYTE *)(a3 + 516) && (v17 & 0x2000) != 0 )
        goto LABEL_10;
      _InterlockedOr((volatile signed __int32 *)(a4 + 200), 1u);
LABEL_25:
      if ( (unsigned int)IPSecIsEncryptionSa(v15) )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 200), 0x20u);
        goto LABEL_12;
      }
LABEL_11:
      _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFDF);
LABEL_12:
      if ( _bittest((const signed __int32 *)(a1 + 504), 0x1Eu) && (*(_DWORD *)(a4 + 52) & 0x80u) != 0 )
      {
        *a6 = v18;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFFFF7F);
      }
      if ( _bittest((const signed __int32 *)(a1 + 504), 0x1Eu) && (*v7 & 4) != 0 && (*v7 & 0x1000) == 0 )
      {
        v19 = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecProcessSendOnEndpointAndSas", -1070202877);
        v6 = v19;
        if ( v19 )
          WfpReportErrorIPSec(v19, "IPSecProcessSendOnEndpointAndSas", 5989LL);
        return v6;
      }
      goto LABEL_28;
    }
    v18 = 1;
LABEL_28:
    v20 = _bittest((const signed __int32 *)(a1 + 504), 0x1Eu);
    *a5 = v16;
    if ( v20 )
    {
      if ( !*a6 )
        v16 = v18;
      *a5 = v16;
    }
  }
  if ( a2 )
  {
    if ( (*(_DWORD *)a3 & 8) != 0 )
    {
      v21 = *(_QWORD *)(a3 + 600);
      if ( v21 )
      {
        if ( (*(_DWORD *)(v21 + 288) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v21 + 288), 2u);
      }
    }
  }
  return v6;
}
