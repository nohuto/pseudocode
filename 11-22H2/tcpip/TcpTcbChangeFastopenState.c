/*
 * XREFs of TcpTcbChangeFastopenState @ 0x1C01466C0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpRtoTimeout @ 0x1C0029D4C (TcpRtoTimeout.c)
 *     TcpApplySynOptionsToTcb @ 0x1C003099C (TcpApplySynOptionsToTcb.c)
 *     TcpTcbSend @ 0x1C0033AD0 (TcpTcbSend.c)
 *     TcpHandleServerSideFastopenOption @ 0x1C0148C64 (TcpHandleServerSideFastopenOption.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1C00DC04E (McTemplateK0pqq_EtwWriteTransfer.c)
 */

__int16 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  __int16 v3; // di
  int v4; // eax
  unsigned int v5; // eax
  int v6; // ecx
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && byte_1C0221742 < 0 )
  {
    v4 = *(_WORD *)(a1 + 124) & 0x1F;
    *(_QWORD *)v8.Data4 = 0LL;
    *(_QWORD *)&v8.Data1 = a1;
    McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_FASTOPEN_STATE_CHANGE, &v8, a1, v4, a2);
  }
  *(_WORD *)(a1 + 124) ^= (*(_WORD *)(a1 + 124) ^ v3) & 0x1F;
  v5 = *(unsigned __int16 *)(a1 + 124);
  LOWORD(v5) = *(_WORD *)(a1 + 124) & 0x1F;
  if ( (unsigned __int16)v5 <= 0x17u )
  {
    v6 = 14532608;
    if ( _bittest(&v6, v5) )
      *(_BYTE *)(a1 + 805) &= ~0x80u;
  }
  return v5;
}
