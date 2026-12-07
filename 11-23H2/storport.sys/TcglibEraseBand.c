/*
 * XREFs of TcglibEraseBand
 * Callers:
 *     RaidDeassignTcgLockingObject
 *     RaidEraseTcgLockingObject
 * Callees:
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpEraseBand
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibEraseBand(int **a1, volatile __int32 *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  unsigned int v6; // r10d
  int v7; // eax

  v5 = TcglibpCheckContext((__int64)a1, (__int64)a2);
  if ( v5 >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v4 + 28), 1, 0) == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Au, (__int64)&WPP_e3b86e0063b23b92134308a1ea97245c_Traceguids);
      }
      return (unsigned int)-2147483631;
    }
    else
    {
      v7 = TcglibpEraseBand(a1, v4, v6);
      v5 = v7;
      if ( v7 < 0 )
      {
        v5 = TcglibpCheckError(a1, a2, v7);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x29u, (__int64)&WPP_e3b86e0063b23b92134308a1ea97245c_Traceguids, v5);
  }
  return (unsigned int)v5;
}
