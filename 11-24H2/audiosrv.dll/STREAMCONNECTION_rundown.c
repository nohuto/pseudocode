/*
 * XREFs of STREAMCONNECTION_rundown
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStreamConnection@@YAJPEAX@Z
 *     WPP_SF_q
 */

__int64 __fastcall STREAMCONNECTION_rundown(_QWORD *a1)
{
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Fu, (__int64)&WPP_e08c6671025a3ef1e00a63cc30ffb72d_Traceguids, a1);
  }
  return ReleaseStreamConnection(a1);
}
