/*
 * XREFs of TcpDisconnectTcbSendRequestComplete @ 0x1C00B50B0
 * Callers:
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpDisconnectTcbSendRequestComplete(unsigned int *P, __int64 a2, __int64 a3)
{
  *((_QWORD *)P + 3) = a3;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))P)(*((_QWORD *)P + 1), P[5], *((_QWORD *)P + 3));
    ExFreePoolWithTag(P, 0x52446354u);
  }
}
