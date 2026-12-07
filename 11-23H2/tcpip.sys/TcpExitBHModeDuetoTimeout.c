/*
 * XREFs of TcpExitBHModeDuetoTimeout
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     __security_check_cookie
 *     ExitBHMode
 *     McTemplateK0pqqz_EtwWriteTransfer
 */

__int64 __fastcall TcpExitBHModeDuetoTimeout(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+28h] [rbp-40h]
  unsigned __int128 v5; // [rsp+40h] [rbp-28h] BYREF

  ExitBHMode(a1);
  if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(a1 + 814) < 0) && unk_1C0222701 < 0 )
  {
    v4 = *(_DWORD *)(a1 + 188);
    v3 = *(_DWORD *)(a1 + 168);
    v5 = (unsigned __int64)a1;
    McTemplateK0pqqz_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v5,
      a1,
      v3,
      v4,
      L"timeout on TCB");
  }
  result = *(unsigned int *)(a1 + 188);
  *(_DWORD *)(a1 + 168) = result;
  return result;
}
