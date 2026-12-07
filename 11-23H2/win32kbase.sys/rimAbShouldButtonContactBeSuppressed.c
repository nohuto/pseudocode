/*
 * XREFs of rimAbShouldButtonContactBeSuppressed
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 * Callees:
 *     RIMCmIsButtonContactActiveAndNotSuppressed
 *     RIMGetPointerInputType
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall rimAbShouldButtonContactBeSuppressed(__int64 a1, __int64 a2, int a3)
{
  unsigned int v6; // edi
  int v7; // ebx
  char v8; // dl
  _QWORD **v9; // r14
  _QWORD *i; // rsi
  int v11; // ebx
  __int64 v12; // r9
  char v13; // dl

  v6 = 0;
  if ( (unsigned int)RIMCmIsButtonContactActiveAndNotSuppressed(a2) )
  {
    v7 = *(_DWORD *)(a2 + 1012);
    if ( (unsigned int)RIMCmIsButtonContactActiveAndNotSuppressed(a2) )
    {
      --v7;
    }
    if ( !v7 )
    {
      if ( a3 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v8 = 0;
        }
        if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v8,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0xEu,
            (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids);
        }
        return 1;
      }
      else if ( (*(_DWORD *)(a2 + 360) & 8) == 0 || (unsigned int)RIMGetPointerInputType(a2) != 5 )
      {
        v9 = (_QWORD **)(a1 + 448);
        for ( i = *v9; i != v9; i = (_QWORD *)*i )
        {
          v11 = RIMGetPointerInputType(*(i - 1));
          if ( v11 != (unsigned int)RIMGetPointerInputType(a2) )
          {
            v12 = *(i - 1);
            if ( *(_DWORD *)(v12 + 1012) )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v13 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v13 = 0;
              }
              if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_dd(
                  WPP_GLOBAL_Control->Logger,
                  v13,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  4u,
                  1u,
                  0xFu,
                  (GUID *)&WPP_d0136f6132203aac44a878359d3f87a2_Traceguids,
                  *(_DWORD *)(v12 + 24),
                  *(_DWORD *)(v12 + 1012));
              }
              return 1;
            }
          }
        }
      }
    }
  }
  return v6;
}
