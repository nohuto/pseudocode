/*
 * XREFs of IdpReadDataFromNb @ 0x1C019E3E0
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x1C025F3CC (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x1C025F5C0 (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1C025F680 (IPsecParseFwdPktUdp.c)
 *     IdpProcessInboundUdpPacket @ 0x1C026A7D4 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C026AA78 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall IdpReadDataFromNb(struct _NET_BUFFER *a1, ULONG a2, void *a3, _QWORD *a4)
{
  __int64 v4; // rdi
  PVOID DataBuffer; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v4 = 0LL;
  DataBuffer = NdisGetDataBuffer(a1, a2, a3, 1u, 0);
  *a4 = DataBuffer;
  if ( DataBuffer )
  {
    NetioAdvanceNetBuffer(a1, a2);
  }
  else
  {
    v10 = WfpReportSysErrorAsNtStatus(v9, (int)"IdpReadDataFromNb", -1070170110);
    v4 = v10;
    if ( v10 )
      WfpReportError(v10, (int)"IdpReadDataFromNb");
  }
  return v4;
}
