/*
 * XREFs of rimDigitizerActiveBitPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmRemoveContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

int __fastcall rimDigitizerActiveBitPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2)
{
  unsigned int v3; // edx
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  char v5; // dl
  _UNKNOWN **v6; // rax
  char v7; // r8
  USHORT v8; // r9

  v3 = a2[611];
  if ( (v3 & 0x1000002) == 0x1000000 )
  {
    RIMCmAddContactSuppressionReasons(a1, a2, 0x40u);
    v4 = WPP_GLOBAL_Control;
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v6 = &WPP_RECORDER_INITIALIZED;
    v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 43;
LABEL_20:
      LODWORD(v6) = WPP_RECORDER_AND_TRACE_SF_d(
                      v4->Logger,
                      v5,
                      v7,
                      gRimLog,
                      4u,
                      1u,
                      v8,
                      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
                      *a2);
    }
  }
  else
  {
    LODWORD(v6) = a2[2];
    if ( ((unsigned __int8)v6 & 0x40) != 0 && (v3 & 2) != 0 )
    {
      RIMCmRemoveContactSuppressionReasons(a1, a2, 0x40u);
      v4 = WPP_GLOBAL_Control;
      v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      v6 = &WPP_RECORDER_INITIALIZED;
      v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v8 = 44;
        goto LABEL_20;
      }
    }
  }
  return (int)v6;
}
