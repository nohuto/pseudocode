/*
 * XREFs of IPSecTraceRequestSpi @ 0x1C026FC1C
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C026F8CC (IPSecResponderCreateSPIHndlr.c)
 * Callees:
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     IPSecTraceFilter @ 0x1C02574A6 (IPSecTraceFilter.c)
 */

PDEVICE_OBJECT *__fastcall IPSecTraceRequestSpi(__int64 a1)
{
  PDEVICE_OBJECT *result; // rax

  IPSecTraceFilter((_DWORD *)(a1 + 16));
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_q(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               0x19u,
                               (__int64)&WPP_23feb51949b43a8c184519cf7f55406d_Traceguids,
                               *(_QWORD *)(a1 + 8));
  }
  return result;
}
