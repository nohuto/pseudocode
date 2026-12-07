/*
 * XREFs of rimResetPnpRemovePendingStateBits
 * Callers:
 *     RIMRemoveDevOfInputType
 *     RIMUnregisterForInput
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

int __fastcall rimResetPnpRemovePendingStateBits(__int64 a1)
{
  char v2; // dl
  _UNKNOWN **v3; // rax

  v2 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  v3 = &WPP_RECORDER_INITIALIZED;
  if ( v2 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v3) = WPP_RECORDER_AND_TRACE_SF_q(
                    WPP_GLOBAL_Control->Logger,
                    v2,
                    WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                    gRimLog,
                    4u,
                    1u,
                    0x27u,
                    (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
                    a1);
  }
  *(_DWORD *)(a1 + 200) &= ~1u;
  *(_DWORD *)(a1 + 188) &= 0xFFFFFFE7;
  return (int)v3;
}
