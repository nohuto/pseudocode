/*
 * XREFs of CreateMonitorRegionForDpi
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     GetMonitorDC
 * Callees:
 *     GetMonitorRectForDpi
 *     GreCreateRectRgnIndirect
 *     WPP_RECORDER_AND_TRACE_SF_
 */

struct HOBJ__ *__fastcall CreateMonitorRegionForDpi(__int64 a1, unsigned __int16 a2)
{
  struct HOBJ__ *v2; // rbx
  char v4; // dl
  struct _RECTL v5; // [rsp+40h] [rbp-18h] BYREF

  v5 = (struct _RECTL)*GetMonitorRectForDpi((__m128i *)&v5, a1, a2);
  v2 = GreCreateRectRgnIndirect(&v5);
  if ( !v2 )
  {
    v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
      && WPP_GLOBAL_Control->Level >= 2u;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        2u,
        3u,
        0xAu,
        &WPP_11a9cae0f644375e3b058a18d2976a7e_Traceguids);
    }
  }
  return v2;
}
