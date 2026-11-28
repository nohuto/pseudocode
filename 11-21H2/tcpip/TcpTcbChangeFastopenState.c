/*
 * XREFs of TcpTcbChangeFastopenState @ 0x1C012F090
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C0025B40 (TcpDequeueTcbSend.c)
 *     TcpTcbSend @ 0x1C0027F10 (TcpTcbSend.c)
 *     TcpApplySynOptionsToTcb @ 0x1C004EE30 (TcpApplySynOptionsToTcb.c)
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 *     TcpReceiveSack @ 0x1C0072D40 (TcpReceiveSack.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C01369EC (TcpHandleServerSideFastopenOption.c)
 *     TcpEnqueueTcbSack @ 0x1C0140D7C (TcpEnqueueTcbSack.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00CCAB6 (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int16 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  __int16 v3; // di
  int v4; // eax
  unsigned int v5; // eax
  int v6; // ecx
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *(char *)(a1 + 710) < 0) && byte_1C0219082 < 0 )
  {
    v4 = *(_WORD *)(a1 + 122) & 0x1F;
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_STATE_CHANGE, &v8, a1, v4, a2);
  }
  *(_WORD *)(a1 + 122) ^= (v3 ^ *(_WORD *)(a1 + 122)) & 0x1F;
  v5 = *(unsigned __int16 *)(a1 + 122);
  LOWORD(v5) = *(_WORD *)(a1 + 122) & 0x1F;
  if ( (unsigned __int16)v5 <= 0x17u )
  {
    v6 = 14532608;
    if ( _bittest(&v6, v5) )
      *(_BYTE *)(a1 + 702) &= ~1u;
  }
  return v5;
}
