/*
 * XREFs of TcpValidateSetSilentModeRequest @ 0x1C014B21C
 * Callers:
 *     TcpIoControlTcb @ 0x1C0003F10 (TcpIoControlTcb.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C00DC51C (TcpTotalInOrderTcbInput.c)
 */

__int64 __fastcall TcpValidateSetSilentModeRequest(_QWORD *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( a1[57] || a1[87] || a1[86] || TcpTotalInOrderTcbInput(a1) )
    return 3221225860LL;
  v4 = *(_QWORD *)(v1 + 664);
  v5 = v4 ? *(_QWORD *)(v4 + 32) : v3;
  if ( *(_QWORD *)(v2 + 592) + v5 )
    return 3221225860LL;
  else
    return (*(_DWORD *)(v2 + 816) & 0x20) != 0 ? 0xC0000184 : 0;
}
