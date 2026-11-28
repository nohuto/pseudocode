/*
 * XREFs of TcpValidateSetSilentModeRequest @ 0x1C013AD0C
 * Callers:
 *     TcpIoControlTcb @ 0x1C0043704 (TcpIoControlTcb.c)
 * Callees:
 *     TcpTotalInOrderTcbInput @ 0x1C00CCB7A (TcpTotalInOrderTcbInput.c)
 */

__int64 __fastcall TcpValidateSetSilentModeRequest(_QWORD *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( a1[43] || a1[74] || a1[73] || TcpTotalInOrderTcbInput(a1) )
    return 3221225860LL;
  v4 = *(_QWORD *)(v1 + 560);
  v5 = v4 ? *(_QWORD *)(v4 + 32) : v3;
  if ( *(_QWORD *)(v2 + 488) + v5 || (*(_DWORD *)(v2 + 712) & 0x20) != 0 )
    return 3221225860LL;
  else
    return 0LL;
}
