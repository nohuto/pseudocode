/*
 * XREFs of TcpPaceSend @ 0x1C0146BAC
 * Callers:
 *     TcpSackRetransmitTcbSend @ 0x1C0028148 (TcpSackRetransmitTcbSend.c)
 *     TcpTcbSend @ 0x1C0033B10 (TcpTcbSend.c)
 * Callees:
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C000492C (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1C002DD70 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     McTemplateK0pqqqqqqq_EtwWriteTransfer @ 0x1C0145D84 (McTemplateK0pqqqqqqq_EtwWriteTransfer.c)
 */

void __fastcall TcpPaceSend(__int64 a1, int *a2, int a3, int a4, unsigned int a5, unsigned int a6)
{
  int MicrosecondCount; // eax
  int v11; // ebx
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned int v14; // esi
  int v15; // ecx
  int v16; // ecx
  int v17; // eax
  int v18; // [rsp+20h] [rbp-88h]
  GUID v19; // [rsp+60h] [rbp-48h] BYREF

  MicrosecondCount = TcpQueryMicrosecondCount(a6, *((_DWORD *)qword_1C0223158 + 16 * (unsigned __int64)a6) == 0);
  v11 = MicrosecondCount;
  v12 = *(unsigned int *)(a1 + 512);
  if ( *(int *)(a1 + 116) >= 0 )
  {
    LODWORD(v13) = 16 * v12;
    v14 = 16 * v12;
  }
  else
  {
    v13 = v12 * (unsigned __int64)(unsigned int)(MicrosecondCount - *(_DWORD *)(a1 + 516)) / 0x3E8;
    v14 = v13;
    if ( (*(_DWORD *)(a1 + 816) & 0x20) == 0 )
    {
      v15 = 5000;
      if ( *(_DWORD *)(a1 + 168) < 0x1388u )
        v15 = *(_DWORD *)(a1 + 168);
      if ( (unsigned int)v13 < 4 * v15 && (unsigned int)v13 < *a2 )
        v14 = 0;
    }
  }
  v16 = *a2;
  if ( *a2 > v14 )
  {
    if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && (byte_1C0222702 & 0x40) != 0 )
    {
      v17 = *(_DWORD *)(a1 + 152);
      *(_QWORD *)v19.Data4 = 0LL;
      v18 = *(_DWORD *)(a1 + 200);
      *(_QWORD *)&v19.Data1 = a1;
      McTemplateK0pqqqqqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_PACING_SEND_V1,
        &v19,
        a1,
        v18,
        v17,
        a4,
        a3,
        v14,
        v13,
        v16);
    }
    *a2 = v14;
    if ( !*(_DWORD *)(a1 + 1208) )
      TcpStartTimerTcbAndTraceInternal(a1, 5, 16, a5, a6, 5);
  }
  if ( *a2 )
  {
    *(_DWORD *)(a1 + 116) |= 0x80000000;
    *(_DWORD *)(a1 + 516) = v11;
  }
}
