/*
 * XREFs of TcpComputeRtoTcbSend @ 0x1C00293A4
 * Callers:
 *     TcpTcbProcessNonCumulativeAck @ 0x1C0028890 (TcpTcbProcessNonCumulativeAck.c)
 *     TcpEnterLossRecovery @ 0x1C0029208 (TcpEnterLossRecovery.c)
 *     TcpRackTimeout @ 0x1C0146DD4 (TcpRackTimeout.c)
 * Callees:
 *     TcpComputeRtoTcb @ 0x1C0029450 (TcpComputeRtoTcb.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0145A68 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TcpComputeTailLossProbeTimeoutTcb @ 0x1C0146928 (TcpComputeTailLossProbeTimeoutTcb.c)
 */

__int64 __fastcall TcpComputeRtoTcbSend(__int64 a1)
{
  int v1; // esi
  unsigned int v2; // edi
  unsigned int v3; // ebx
  __int64 v4; // r11
  unsigned int v6; // ecx
  unsigned __int64 v7; // rcx
  __int64 v8; // rcx
  __int16 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  _QWORD v12[2]; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_DWORD *)(a1 + 132);
  v2 = v1 - *(_DWORD *)(a1 + 128);
  v3 = TcpComputeRtoTcb(a1);
  if ( (((*(_WORD *)(v4 + 124) & 0x80) == 0) & (*(_BYTE *)(v4 + 805) >> 6)) == 0
    || v1 != *(_DWORD *)(v4 + 136)
    || (*(_DWORD *)(v4 + 120) & 0xC0000) == 0x40000
    || *(_BYTE *)(v4 + 760)
    || *(int *)(v4 + 108) < 4 )
  {
    goto LABEL_4;
  }
  v6 = *(_DWORD *)(v4 + 152);
  if ( v6 >= *(_DWORD *)(v4 + 200) )
    v6 = *(_DWORD *)(v4 + 200);
  if ( v6 <= v2 || (v7 = *(_QWORD *)(v4 + 456)) != 0 && v7 <= v2 )
  {
    if ( v3 >= (unsigned int)TcpComputeTailLossProbeTimeoutTcb(v4) )
      v3 = TcpComputeTailLossProbeTimeoutTcb(v8);
    *(_WORD *)(v11 + 124) = v9 & 0xFF9F | 0x20;
    if ( dword_1C021B774 != (_DWORD)v10
      && (TcpipTraceFiltersExist == (_BYTE)v10 || *(char *)(v11 + 814) < 0)
      && byte_1C0222702 < 0 )
    {
      v12[1] = v10;
      v12[0] = v11;
      McTemplateK0pq_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, v12, v11, 1);
    }
  }
  else
  {
LABEL_4:
    *(_WORD *)(v4 + 124) &= 0xFF9Fu;
  }
  return v3;
}
