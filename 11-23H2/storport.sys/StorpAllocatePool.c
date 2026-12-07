/*
 * XREFs of StorpAllocatePool
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     RaidAllocatePool
 *     WPP_SF_
 */

__int64 __fastcall StorpAllocatePool(__int64 a1, unsigned int a2, ULONG a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  PVOID Pool; // rax

  v4 = 0;
  if ( a4 )
  {
    *a4 = 0LL;
    if ( KeGetCurrentIrql() > 2u )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
      }
      return (unsigned int)-1056964600;
    }
    else
    {
      Pool = RaidAllocatePool(POOL_FLAG_NON_PAGED, a2, a3, 0LL);
      *a4 = Pool;
      if ( !Pool )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_dc0e079c384a3dd4a6b1f54a748f6ff0_Traceguids);
        }
        return (unsigned int)-1056964605;
      }
    }
  }
  else
  {
    return (unsigned int)-1056964602;
  }
  return v4;
}
