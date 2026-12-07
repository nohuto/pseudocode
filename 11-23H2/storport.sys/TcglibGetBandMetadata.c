/*
 * XREFs of TcglibGetBandMetadata
 * Callers:
 *     RaidGetTcgLockingObjectMetadata
 * Callees:
 *     TcglibpCheckContext
 *     TcglibpCheckError
 *     TcglibpGetBandMetadata
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall TcglibGetBandMetadata(
        int **a1,
        volatile __int32 *a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 v8; // rdx
  int v9; // ebx
  __int64 v10; // r9
  unsigned int v11; // r10d
  int BandMetadata; // eax

  v9 = TcglibpCheckContext((__int64)a1, (__int64)a2);
  if ( v9 >= 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 28), 1, 0) == 1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x2Cu, (__int64)&WPP_e3b86e0063b23b92134308a1ea97245c_Traceguids);
      }
      return (unsigned int)-2147483631;
    }
    else
    {
      BandMetadata = TcglibpGetBandMetadata(a1, v8, v11, v10, a5, a6);
      v9 = BandMetadata;
      if ( BandMetadata < 0 )
      {
        v9 = TcglibpCheckError(a1, a2, BandMetadata);
      }
      _InterlockedExchange(a2 + 7, 0);
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x2Bu, (__int64)&WPP_e3b86e0063b23b92134308a1ea97245c_Traceguids, v9);
  }
  return (unsigned int)v9;
}
