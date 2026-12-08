/*
 * XREFs of StorpInitializeTimer
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocatePool
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_q
 *     WPP_SF_qq
 */

__int64 __fastcall StorpInitializeTimer(__int64 a1, _MDL *a2)
{
  unsigned int v2; // ebx
  void **Adapter; // rax
  void **v7; // rsi
  char *Pool; // rax
  char *v9; // rdi

  v2 = 0;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x45u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, a1, a2);
    }
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    Adapter = (void **)RaidpPortGetAdapter(a1);
    v7 = Adapter;
    if ( Adapter )
    {
      Pool = (char *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0xA0uLL, 0x54416152u, Adapter[1]);
      v9 = Pool;
      if ( Pool )
      {
        *(_QWORD *)Pool = v7;
        KeInitializeTimer((PKTIMER)(Pool + 8));
        KeInitializeDpc((PRKDPC)(v9 + 72), (PKDEFERRED_ROUTINE)StorportTimerDpc, v9);
        _InterlockedIncrement((volatile signed __int32 *)v7 + 1016);
        a2->Next = (_MDL *)v9;
      }
      else
      {
        return (unsigned int)-1056964605;
      }
      return v2;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x47u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, a1);
    }
    return 3238002694LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x46u, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
  }
  return 3238002696LL;
}
