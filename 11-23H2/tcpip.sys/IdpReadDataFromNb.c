/*
 * XREFs of IdpReadDataFromNb
 * Callers:
 *     IdpProcessInboundUdpPacket
 *     IdpProcessOutboundUdpPacket
 *     IPsecParseFwdPktIcmp
 *     IPsecParseFwdPktTcp
 *     IPsecParseFwdPktUdp
 * Callees:
 *     NetioAdvanceNetBuffer
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IdpReadDataFromNb(_NET_BUFFER *a1, ULONG a2, void *a3, _QWORD *a4)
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
    v10 = WfpReportSysErrorAsNtStatus(v9, "IdpReadDataFromNb", -1070170110);
    v4 = v10;
    if ( v10 )
    {
      WfpReportError(v10, "IdpReadDataFromNb");
    }
  }
  return v4;
}
