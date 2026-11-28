/*
 * XREFs of IPSecProcessSendOnEndpointAndSas @ 0x1C024EA70
 * Callers:
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 * Callees:
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecIsOutboundContextTransportNegotiateDiscover @ 0x1C019C5F4 (IPSecIsOutboundContextTransportNegotiateDiscover.c)
 *     IPSecCheckSendInClearForNDNAT @ 0x1C024CD3C (IPSecCheckSendInClearForNDNAT.c)
 *     IPSecIsEncryptionSa @ 0x1C0252748 (IPSecIsEncryptionSa.c)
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
  int v11; // esi
  int IsOutboundContextTransportNegotiateDiscover; // eax
  BOOL v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  int v17; // r9d
  int v18; // eax
  int v19; // r10d
  __int64 v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  unsigned __int8 v23; // cf
  __int64 v24; // rdx

  v6 = 0LL;
  if ( a4 )
    v11 = *(_DWORD *)(a4 + 200) & 1;
  else
    v11 = 0;
  *a6 = 0;
  if ( a1 )
  {
    IsOutboundContextTransportNegotiateDiscover = IPSecIsOutboundContextTransportNegotiateDiscover((_DWORD *)a3);
    v13 = IPSecCheckSendInClearForNDNAT(a1, IsOutboundContextTransportNegotiateDiscover, a4);
    v17 = v13;
    if ( v11 || v13 )
    {
      if ( a4 )
      {
        if ( !v11 )
          goto LABEL_10;
        goto LABEL_25;
      }
    }
    else if ( a4 )
    {
      v18 = *(_DWORD *)(a1 + 504);
      if ( (v18 & 0x40000000) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 200), 0x800u);
LABEL_10:
        v19 = 1;
        goto LABEL_11;
      }
      if ( *(_BYTE *)(a3 + 516) && (v18 & 0x2000) != 0 )
        goto LABEL_10;
      _InterlockedOr((volatile signed __int32 *)(a4 + 200), 1u);
LABEL_25:
      if ( (unsigned int)IPSecIsEncryptionSa(v15, v14, v16) )
      {
        _InterlockedOr((volatile signed __int32 *)(a4 + 200), 0x20u);
        goto LABEL_12;
      }
LABEL_11:
      _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFDF);
LABEL_12:
      v20 = *(unsigned int *)(a1 + 504);
      if ( (v20 & 0x40000000) != 0 && (*(_DWORD *)(a4 + 52) & 0x80u) != 0 )
      {
        *a6 = v19;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFFFF7F);
        v20 = *(unsigned int *)(a1 + 504);
      }
      if ( (v20 & 0x40000000) != 0 )
      {
        v21 = *(_DWORD *)(a4 + 200);
        if ( (v21 & 4) != 0 && (v21 & 0x1000) == 0 )
        {
          v22 = WfpReportAppErrorAsNtStatus(v20, (int)"IPSecProcessSendOnEndpointAndSas", -1070202877);
          v6 = v22;
          if ( v22 )
            WfpReportErrorIPSec(v22, "IPSecProcessSendOnEndpointAndSas");
          return v6;
        }
      }
      goto LABEL_28;
    }
    v19 = 1;
LABEL_28:
    v23 = _bittest((const signed __int32 *)(a1 + 504), 0x1Eu);
    *a5 = v17;
    if ( v23 )
    {
      if ( !*a6 )
        v17 = v19;
      *a5 = v17;
    }
  }
  if ( a2 )
  {
    if ( (*(_DWORD *)a3 & 8) != 0 )
    {
      v24 = *(_QWORD *)(a3 + 600);
      if ( v24 )
      {
        if ( (*(_DWORD *)(v24 + 288) & 2) == 0 )
          _InterlockedOr((volatile signed __int32 *)(v24 + 288), 2u);
      }
    }
  }
  return v6;
}
