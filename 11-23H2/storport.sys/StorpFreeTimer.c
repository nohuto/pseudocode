/*
 * XREFs of StorpFreeTimer
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_q
 *     WPP_SF_qq
 */

__int64 __fastcall StorpFreeTimer(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD *Adapter; // rsi
  UCHAR v7; // r9
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  _QWORD *v10; // r9
  _IO_WORKITEM *WorkItem; // rax

  v2 = 0;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x4Bu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, a1, a2);
    }
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    Adapter = RaidpPortGetAdapter(a1);
    if ( Adapter )
    {
      if ( *a2 && *(_DWORD *)*a2 == 1094997074 )
      {
        _InterlockedExchange64(a2 + 17, 0LL);
        if ( !KeCancelTimer((PKTIMER)(a2 + 1)) )
        {
          KeRemoveQueueDpc((PRKDPC)(a2 + 9));
          if ( KeGetCurrentIrql() )
          {
            WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Adapter + 1));
            a2[19] = WorkItem;
            if ( WorkItem )
            {
              IoQueueWorkItem(WorkItem, StorpFreeTimerWorkItem, DelayedWorkQueue, a2);
            }
            else
            {
              return (unsigned int)-1056964605;
            }
            return v2;
          }
          KeFlushQueuedDpcs();
        }
        ExFreePoolWithTag(a2, 'TAaR');
        _InterlockedDecrement(Adapter + 1016);
        return 0LL;
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < v7 )
      {
        return 3238002694LL;
      }
      v9 = 78;
      v10 = a2;
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || WPP_GLOBAL_Control->Level < v7 )
      {
        return 3238002694LL;
      }
      v9 = 77;
      v10 = (_QWORD *)a1;
    }
    WPP_SF_q(v8->Logger, v9, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, v10);
    return 3238002694LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x4Cu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
  }
  return 3238002696LL;
}
