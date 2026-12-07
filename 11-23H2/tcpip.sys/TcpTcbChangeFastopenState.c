/*
 * XREFs of TcpTcbChangeFastopenState
 * Callers:
 *     TcpApplySynOptionsToTcb
 *     TcpDequeueTcbSend
 *     TcpHandleServerSideFastopenOption
 *     TcpRtoTimeout
 *     TcpTcbCarefulDatagram
 *     TcpTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqq_EtwWriteTransfer
 */

__int16 __fastcall TcpTcbChangeFastopenState(__int64 a1, int a2)
{
  __int16 v3; // di
  int v4; // eax
  unsigned int v5; // eax
  int v6; // ecx
  GUID v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = a2;
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && unk_1C0222702 < 0 )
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
    {
      *(_BYTE *)(a1 + 805) &= ~0x80u;
    }
  }
  return v5;
}
