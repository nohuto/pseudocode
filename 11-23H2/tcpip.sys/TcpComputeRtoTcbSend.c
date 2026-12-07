/*
 * XREFs of TcpComputeRtoTcbSend
 * Callers:
 *     TcpEnterLossRecovery
 *     TcpRackTimeout
 *     TcpTcbProcessNonCumulativeAck
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pq_EtwWriteTransfer
 *     TcpComputeRtoTcb
 *     TcpComputeTailLossProbeTimeoutTcb
 */

__int64 __fastcall TcpComputeRtoTcbSend(__int64 a1)
{
  int v1; // esi
  unsigned int v2; // edi
  unsigned int v3; // ebx
  __int64 v4; // r11
  unsigned int v6; // ecx
  unsigned __int64 v7; // rcx
  _DWORD *v8; // rcx
  __int16 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  GUID v12; // [rsp+30h] [rbp-28h] BYREF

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
  {
    v6 = *(_DWORD *)(v4 + 200);
  }
  if ( v6 <= v2 || (v7 = *(_QWORD *)(v4 + 456)) != 0 && v7 <= v2 )
  {
    if ( v3 >= (unsigned int)TcpComputeTailLossProbeTimeoutTcb((_DWORD *)v4) )
    {
      v3 = TcpComputeTailLossProbeTimeoutTcb(v8);
    }
    *(_WORD *)(v11 + 124) = v9 & 0xFF9F | 0x20;
    if ( dword_1C021B774 != (_DWORD)v10
      && (TcpipTraceFiltersExist == (_BYTE)v10 || *(char *)(v11 + 814) < 0)
      && unk_1C0222702 < 0 )
    {
      *(_QWORD *)v12.Data4 = v10;
      *(_QWORD *)&v12.Data1 = v11;
      McTemplateK0pq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TAIL_LOSS_PROBE_EVENT, &v12, v11, 1);
    }
  }
  else
  {
LABEL_4:
    *(_WORD *)(v4 + 124) &= 0xFF9Fu;
  }
  return v3;
}
