/*
 * XREFs of IdpProcessInboundPacket
 * Callers:
 *     IdpInboundInternetTrafficCalloutClassifyV6
 * Callees:
 *     IdpProcessInboundEspPacket
 *     IdpProcessInboundUdpPacket
 *     IdpSkipIntermediateIPHdrs
 *     NetioRetreatNetBuffer
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportError
 */

__int64 __fastcall IdpProcessInboundPacket(
        __int64 a1,
        unsigned __int8 *a2,
        _QWORD *a3,
        _NET_BUFFER *a4,
        __int64 a5,
        _DWORD *a6)
{
  ULONG DataOffset; // r15d
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v15 = 0;
  DataOffset = a4->DataOffset;
  v11 = IdpSkipIntermediateIPHdrs(a4, &v15, (__int64)a3);
  if ( !v11 )
  {
    switch ( v15 )
    {
      case 17:
        v13 = IdpProcessInboundUdpPacket(a1, a2, a3, a4, a5, a6);
        break;
      case 50:
        v13 = IdpProcessInboundEspPacket(a1, a2, a3, a5, a6);
        break;
      case 58:
        *a6 = 2;
        goto LABEL_11;
      default:
        *a6 = 4;
        v12 = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a5 + 56) + 72LL) + 60LL);
        if ( (v12 & 8) != 0 )
        {
          goto LABEL_11;
        }
        v13 = WfpReportAppErrorAsNtStatus(v12, "IdpProcessInboundPacket", -1070170112);
        break;
    }
    v11 = v13;
  }
LABEL_11:
  NetioRetreatNetBuffer(a4, a4->DataOffset - DataOffset, 0);
  if ( v11 )
  {
    WfpReportError(v11, "IdpProcessInboundPacket");
  }
  return v11;
}
