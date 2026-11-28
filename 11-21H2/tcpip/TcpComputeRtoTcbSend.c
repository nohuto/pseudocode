/*
 * XREFs of TcpComputeRtoTcbSend @ 0x1C00B0FA0
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0072498 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpReceiveSack @ 0x1C0072D40 (TcpReceiveSack.c)
 *     TcpRackTimeout @ 0x1C00B00BC (TcpRackTimeout.c)
 *     TcpEnterLossRecovery @ 0x1C00B026C (TcpEnterLossRecovery.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 * Callees:
 *     TcpComputeRtoTcb @ 0x1C00AECA0 (TcpComputeRtoTcb.c)
 *     TcpComputeTailLossProbeTimeoutTcb @ 0x1C00B1570 (TcpComputeTailLossProbeTimeoutTcb.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C012DD04 (McTemplateK0pq_EtwWriteTransfer.c)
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

  v1 = *(_DWORD *)(a1 + 128);
  v2 = v1 - *(_DWORD *)(a1 + 124);
  v3 = TcpComputeRtoTcb(a1);
  if ( *(char *)(v4 + 701) >= 0
    || (*(_WORD *)(v4 + 122) & 0x80u) != 0
    || v1 != *(_DWORD *)(v4 + 132)
    || (*(_WORD *)(v4 + 120) & 0xC000) == 0x4000
    || *(_BYTE *)(v4 + 656)
    || *(int *)(v4 + 108) < 4 )
  {
    goto LABEL_5;
  }
  v6 = *(_DWORD *)(v4 + 148);
  if ( v6 >= *(_DWORD *)(v4 + 192) )
    v6 = *(_DWORD *)(v4 + 192);
  if ( v6 > v2 && ((v7 = *(_QWORD *)(v4 + 344)) == 0 || v7 > v2) )
  {
LABEL_5:
    *(_WORD *)(v4 + 122) &= 0xFF9Fu;
  }
  else
  {
    if ( v3 >= (unsigned int)TcpComputeTailLossProbeTimeoutTcb(v4) )
      v3 = TcpComputeTailLossProbeTimeoutTcb(v8);
    *(_WORD *)(v11 + 122) = v9 & 0xFF9F | 0x20;
    if ( dword_1C02117B4 != (_DWORD)v10
      && (TcpipTraceFiltersExist == (_BYTE)v10 || *(char *)(v11 + 710) < 0)
      && byte_1C0219082 < 0 )
    {
      v12[1] = v10;
      v12[0] = v11;
      McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, v12, v11, 1);
    }
  }
  return v3;
}
