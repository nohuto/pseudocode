/*
 * XREFs of ?GetFromPointerType@@YA?AW4CompositionInputType@@K@Z
 * Callers:
 *     ?ResolveInputSinkToINPUTDEST@CSpatialProcessor@@KA_NPEAXKPEAUtagINPUTDEST@@@Z
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall GetFromPointerType(int a1)
{
  unsigned int v1; // ebx
  char v2; // dl

  v1 = 0;
  v2 = 1;
  if ( a1 != 1 )
  {
    if ( a1 != 2 )
    {
      if ( a1 == 3 )
      {
        v1 = 4;
        goto LABEL_6;
      }
      if ( a1 == 4 )
      {
        goto LABEL_5;
      }
      if ( a1 != 5 )
      {
        goto LABEL_6;
      }
    }
    v1 = 3;
    goto LABEL_6;
  }
LABEL_5:
  v1 = 1;
LABEL_6:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v2 = 0;
  }
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v2,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      2u,
      0x18u,
      (GUID *)&WPP_8407c04bf99d3dadbf70c01c79b8bf56_Traceguids,
      a1,
      v1);
  }
  return v1;
}
