/*
 * XREFs of TppWaitTimerExpiration
 * Callers:
 *     TppSingleTimerExpiration
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     TppRaiseHandleStatus
 *     ZwCancelWaitCompletionPacket
 */

char __fastcall TppWaitTimerExpiration(unsigned __int64 a1)
{
  NTSTATUS v2; // eax

  v2 = ZwCancelWaitCompletionPacket(*(HANDLE *)(a1 + 368), 0);
  if ( v2 )
  {
    if ( v2 != STATUS_PENDING && v2 != STATUS_CANCELLED )
    {
      TppRaiseHandleStatus(v2, *(_QWORD *)(a1 + 360), a1);
    }
    return 0;
  }
  else
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(unsigned __int64))(a1 + 8))(a1);
    }
    *(_QWORD *)(a1 + 360) = 0LL;
    return 1;
  }
}
