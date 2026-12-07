/*
 * XREFs of rimNullXYPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmRemoveContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

_BOOL8 __fastcall rimNullXYPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2, int a3, int a4)
{
  _BOOL8 result; // rax
  int v7; // edi
  char v8; // dl
  unsigned int v9; // r8d
  char v10; // dl

  if ( *(_DWORD *)(a1 + 24) == 5 )
  {
    if ( !a3 && !a4 )
    {
      return RIMCmRemoveContactSuppressionReasons(a1, a2, 0x20u);
    }
    v7 = 2;
    if ( (a2[611] & 6) == 2 )
    {
      v7 = 32;
    }
    else
    {
      v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
        && WPP_GLOBAL_Control->Level >= 4u;
      if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v8,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x2Du,
          (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
          *a2);
      }
    }
    v9 = v7;
    goto LABEL_27;
  }
  if ( a3 || a4 )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0x2Eu,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
        *a2);
    }
    v9 = 2;
LABEL_27:
    result = RIMCmAddContactSuppressionReasons(a1, a2, v9);
    a2[611] |= 0x8000u;
  }
  return result;
}
