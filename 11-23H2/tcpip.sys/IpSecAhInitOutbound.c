/*
 * XREFs of IpSecAhInitOutbound
 * Callers:
 *     IppAddAuthenticationHeader
 * Callees:
 *     IppGetSegmentationOffloadPacketCount
 *     IPSecDoCommonPerTransformInitOutboundProcessing
 *     IPSecFireDiagEvent
 *     IPSecGenerateIV
 *     IPSecInitAuth
 *     IPSecTracePacketProcessingFailure
 *     WfpErrorToNtStatus
 */

__int64 __fastcall IpSecAhInitOutbound(__int64 a1, __int64 a2)
{
  unsigned int SegmentationOffloadPacketCount; // r15d
  __int64 inited; // rax
  __int64 v6; // rdi
  unsigned int v7; // esi
  __int64 v8; // r13
  __int64 v9; // rbx
  __int64 IV; // rax
  __int64 result; // rax
  unsigned int v12; // ebx
  __int64 v13[9]; // [rsp+40h] [rbp-48h] BYREF
  int v14; // [rsp+98h] [rbp+10h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v16; // [rsp+A8h] [rbp+20h] BYREF

  v16 = 0LL;
  SegmentationOffloadPacketCount = 1;
  v15 = 0LL;
  v13[0] = 0LL;
  v14 = 0;
  inited = IPSecDoCommonPerTransformInitOutboundProcessing(
             a1,
             &v16,
             &v15,
             v13,
             (_DWORD *)(a2 + 8),
             &v14,
             (_DWORD *)(a2 + 4));
  v6 = v16;
  v7 = inited;
  v8 = v13[0];
  if ( inited )
  {
    goto LABEL_7;
  }
  v9 = *(_QWORD *)(v13[0] + 8);
  *(_QWORD *)(v16 + 320) = 0LL;
  *(_QWORD *)(v6 + 352) = v9;
  *(_WORD *)(a2 + 2) = 0;
  if ( (*(_DWORD *)v6 & 0x1000) != 0 )
  {
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
  }
  if ( byte_1C021B889[192 * *(unsigned __int8 *)(v9 + 1)]
    && (IV = IPSecGenerateIV(
               v15,
               v9,
               0LL,
               byte_1C021B889[192 * *(unsigned __int8 *)(v9 + 1)],
               SegmentationOffloadPacketCount,
               (PUCHAR)(v6 + 388)),
        v7 = IV,
        IV)
    || (result = IPSecInitAuth(v9, 0LL, v6 + 328, (const void *)(v6 + 388), *(_DWORD *)v6 & 0x200), v7 = result, result) )
  {
LABEL_7:
    IPSecTracePacketProcessingFailure("IpSecAhInitOutbound", a1, v15, v8);
    v12 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((int *)(v6 + 8), 0LL, 0LL, 0, *(_DWORD *)(v8 + 4), v12, a1);
    return v12;
  }
  return result;
}
