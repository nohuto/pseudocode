/*
 * XREFs of IPSecDumpSaSchedulerInfo @ 0x1C01AB470
 * Callers:
 *     IPSecOnRecvDecrypt @ 0x1C01AB728 (IPSecOnRecvDecrypt.c)
 * Callees:
 *     WPP_SF_Idddddd @ 0x1C01ABD68 (WPP_SF_Idddddd.c)
 */

PDEVICE_OBJECT *__fastcall IPSecDumpSaSchedulerInfo(__int64 a1, __int64 a2, __int64 a3)
{
  PDEVICE_OBJECT *result; // rax

  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    return (PDEVICE_OBJECT *)WPP_SF_Idddddd(
                               *((_QWORD *)WPP_GLOBAL_Control + 3),
                               a2,
                               a3,
                               *(_QWORD *)(a1 + 1016),
                               *(_DWORD *)(a1 + 1024),
                               *(_DWORD *)(a1 + 1028),
                               *(_DWORD *)(a1 + 1032),
                               *(_DWORD *)(a1 + 1036),
                               *(_DWORD *)(a1 + 1040),
                               *(unsigned __int8 *)(a1 + 1044));
  }
  return result;
}
