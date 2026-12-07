/*
 * XREFs of StorpQueueWorkItem
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAcquireAdapterRemoveLock
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_qqq
 */

__int64 __fastcall StorpQueueWorkItem(__int64 a1, signed __int64 a2, _QWORD *a3, __int64 a4)
{
  unsigned int v4; // ebx
  PEX_RUNDOWN_REF_CACHE_AWARE *Adapter; // rax
  PEX_RUNDOWN_REF_CACHE_AWARE *v10; // rsi
  _IO_WORKITEM *v11; // rcx

  v4 = 0;
  if ( !a1 || !a2 || !a3 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qqq(
        WPP_GLOBAL_Control->Logger,
        0x3Du,
        (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids,
        a1,
        a2,
        a3);
    }
    return (unsigned int)-1056964602;
  }
  if ( *((_DWORD *)a3 + 6) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Eu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
    }
    return (unsigned int)-1056964596;
  }
  else
  {
    if ( KeGetCurrentIrql() <= 2u )
    {
      Adapter = (PEX_RUNDOWN_REF_CACHE_AWARE *)RaidpPortGetAdapter(a1);
      v10 = Adapter;
      if ( Adapter )
      {
        if ( (int)RaidAcquireAdapterRemoveLock((__int64)Adapter) < 0 )
        {
          return (unsigned int)-1056964599;
        }
        else if ( _InterlockedCompareExchange64(a3 + 1, a2, 0LL) )
        {
          v4 = -1056964596;
          ExReleaseRundownProtectionCacheAware(v10[37]);
        }
        else
        {
          v11 = (_IO_WORKITEM *)*a3;
          a3[2] = a4;
          IoQueueWorkItem(v11, StorPortWorkItemRoutine, DelayedWorkQueue, a3);
        }
        return v4;
      }
      return (unsigned int)-1056964602;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Fu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
    }
    return (unsigned int)-1056964600;
  }
}
