/*
 * XREFs of Bbr2OnSend
 * Callers:
 *     TcpBeginTcbSend
 *     TcpSendTrackerMarkTransmits
 * Callees:
 *     McTemplateK0pqqqqqqqq_EtwWriteTransfer
 */

NTSTATUS __fastcall Bbr2OnSend(__int64 a1, __int64 a2)
{
  _DWORD *v2; // r9
  int v3; // eax
  _DWORD *v4; // rcx
  NTSTATUS result; // eax

  v2 = (_DWORD *)(a1 - 984);
  v3 = *(_DWORD *)(a1 - 984 + 136);
  v4 = (_DWORD *)(a1 - 984 + 1108);
  if ( v2[32] == v3 )
  {
    *v4 = *(_DWORD *)(a2 + 12);
    v2[276] = *(_DWORD *)(a2 + 12);
  }
  *(_DWORD *)(a2 + 76) = *v4;
  *(_DWORD *)(a2 + 60) = v2[276];
  *(_DWORD *)(a2 + 56) = v2[272];
  *(_DWORD *)(a2 + 68) = v2[274];
  *(_BYTE *)(a2 + 72) = v2[275] != 0;
  result = v2[266];
  *(_DWORD *)(a2 + 64) = result;
  if ( (unk_1C0222702 & 0x40) != 0 )
  {
    return McTemplateK0pqqqqqqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_BBR2,
             &MICROSOFT_TCPIP_PROVIDER);
  }
  return result;
}
