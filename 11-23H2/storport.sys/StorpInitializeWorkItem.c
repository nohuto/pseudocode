/*
 * XREFs of StorpInitializeWorkItem
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocatePool
 *     RaidpPortGetAdapter
 *     WPP_SF_
 *     WPP_SF_qq
 */

__int64 __fastcall StorpInitializeWorkItem(__int64 a1, _MDL *a2)
{
  unsigned int v2; // ebx
  void **Adapter; // rax
  void **v6; // rdi
  _MDL *Pool; // r14
  PIO_WORKITEM WorkItem; // rax

  v2 = 0;
  if ( !a1 || !a2 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x3Bu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids, a1, a2);
    }
    return 3238002694LL;
  }
  if ( KeGetCurrentIrql() <= 2u )
  {
    Adapter = (void **)RaidpPortGetAdapter(a1);
    v6 = Adapter;
    if ( Adapter )
    {
      Pool = (_MDL *)RaidAllocatePool(POOL_FLAG_NON_PAGED, 0x20uLL, 0x49576152u, Adapter[1]);
      if ( Pool )
      {
        WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)v6[1]);
        Pool->Next = (_MDL *)WorkItem;
        if ( WorkItem )
        {
          _InterlockedIncrement((volatile signed __int32 *)v6 + 1206);
          a2->Next = Pool;
          return v2;
        }
        ExFreePoolWithTag(Pool, 'IWaR');
      }
      return (unsigned int)-1056964605;
    }
    return 3238002694LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x3Cu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
  }
  return 3238002696LL;
}
