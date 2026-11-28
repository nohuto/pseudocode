/*
 * XREFs of IPSecOnScheduleFailure @ 0x1C01AB7B0
 * Callers:
 *     IPSecUpdateSchedulerInfo @ 0x1C01AB9DC (IPSecUpdateSchedulerInfo.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 */

PDEVICE_OBJECT *IPSecOnScheduleFailure()
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0xAu,
                               (__int64)&WPP_03f028927c12314eee4a30c1a9f238c9_Traceguids);
  }
  return result;
}
