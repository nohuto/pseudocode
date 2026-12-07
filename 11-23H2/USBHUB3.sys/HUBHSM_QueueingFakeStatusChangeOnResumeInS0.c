/*
 * XREFs of HUBHSM_QueueingFakeStatusChangeOnResumeInS0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HUBFDO_SignalPnpPowerEvent
 */

__int64 __fastcall HUBHSM_QueueingFakeStatusChangeOnResumeInS0(__int64 a1)
{
  _KEVENT *v1; // rbx
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY **p_Blink; // rdi

  v1 = *(_KEVENT **)(a1 + 960);
  v1[97].Header.LockNV = v1[98].Header.SignalState;
  for ( i = v1[98].Header.WaitListHead.Flink; ; i = p_Blink[31] )
  {
    p_Blink = &i[-16].Blink;
    if ( &v1[98].Header.WaitListHead == i )
    {
      break;
    }
    _InterlockedOr((volatile signed __int32 *)p_Blink + 66, 1u);
    ((void (__fastcall *)(_LIST_ENTRY **, __int64))p_Blink[155])(p_Blink, 3030LL);
  }
  HUBFDO_SignalPnpPowerEvent(v1);
  return 2053LL;
}
