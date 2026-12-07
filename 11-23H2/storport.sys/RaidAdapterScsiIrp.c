/*
 * XREFs of RaidAdapterScsiIrp
 * Callers:
 *     RaDriverScsiIrp
 * Callees:
 *     RaidCompleteRequestEx
 *     WPP_SF_qq
 */

__int64 __fastcall RaidAdapterScsiIrp(__int64 a1, _IRP *a2)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 3u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x1Fu, (__int64)&WPP_8c24bdd9ebcf387ab12248bfb6384bf4_Traceguids, a1, a2);
  }
  return RaidCompleteRequestEx(a2, 0, 0xC0000001);
}
