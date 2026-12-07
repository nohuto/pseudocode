/*
 * XREFs of RIMIsEssentialUsage
 * Callers:
 *     RIMCreatePointerDeviceInfo
 *     RIMPopulatePointerDevice
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 __fastcall RIMIsEssentialUsage(unsigned __int16 a1)
{
  unsigned int v1; // ebx
  bool v2; // zf
  int v3; // edx
  char v4; // dl

  v1 = 0;
  if ( a1 > 0x4D30u )
  {
    if ( a1 == 19775 || a1 == 19784 || a1 == 19785 || a1 == 20784 || a1 == 20785 || a1 == 23856 )
    {
      return 1;
    }
    v3 = a1 - 23880;
    v2 = a1 == 23880;
  }
  else
  {
    if ( a1 == 19760 || a1 == 4400 || a1 == 4401 || a1 == 7472 || a1 == 7485 || a1 == 7486 || a1 == 7489 )
    {
      return 1;
    }
    v3 = a1 - 16688;
    v2 = a1 == 16688;
  }
  if ( v2 || v3 == 1 )
  {
    return 1;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x24u,
      (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids);
  }
  return v1;
}
