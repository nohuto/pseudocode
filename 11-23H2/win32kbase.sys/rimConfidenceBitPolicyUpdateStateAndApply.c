/*
 * XREFs of rimConfidenceBitPolicyUpdateStateAndApply
 * Callers:
 *     rimApplyPointerDevicePolicies
 * Callees:
 *     EtwTraceTouchPadConfidenceCleared
 *     RIMCmAddContactSuppressionReasons
 *     RIMCmIsContactDeliveringPointerData
 *     RIMCmRemoveContactSuppressionReasons
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall rimConfidenceBitPolicyUpdateStateAndApply(__int64 a1, unsigned int *a2, int a3)
{
  __int64 result; // rax
  unsigned int IsContactDeliveringPointerData; // eax
  _BOOL8 v8; // rdx
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  char v10; // dl
  char v11; // r8
  USHORT v12; // r9

  if ( a3 || (result = *(unsigned int *)(a1 + 360), (result & 4) != 0) && (a2[611] & 0x4000) == 0 )
  {
    if ( *(_DWORD *)(a1 + 24) == 7 && (a2[2] & 0x10) == 0 )
    {
      IsContactDeliveringPointerData = RIMCmIsContactDeliveringPointerData((__int64)a2);
      v8 = (a2[611] & 4) != 0 && (a2[671] & 4) == 0;
      EtwTraceTouchPadConfidenceCleared(*a2, v8, IsContactDeliveringPointerData);
    }
    if ( a3 )
    {
      v9 = WPP_GLOBAL_Control;
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_29;
      }
      v12 = 41;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      v11 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( !v10 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_29;
      }
      v12 = 42;
    }
    WPP_RECORDER_AND_TRACE_SF_d(
      v9->Logger,
      v10,
      v11,
      gRimLog,
      4u,
      1u,
      v12,
      (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids,
      *a2);
LABEL_29:
    result = RIMCmAddContactSuppressionReasons(a1, a2, 0x10u);
    a2[611] |= 0x8000u;
  }
  if ( *(_DWORD *)(a1 + 24) == 7 )
  {
    result = a2[2];
    if ( (result & 0x10) != 0 )
    {
      result = a2[611] & 0x1004000;
      if ( (_DWORD)result == 16793600 )
      {
        if ( (a2[8] & 1) == 0 )
        {
          return RIMCmRemoveContactSuppressionReasons(a1, a2, 0x10u);
        }
        result = *(unsigned int *)(a1 + 360);
        if ( (result & 8) != 0 )
        {
          return RIMCmRemoveContactSuppressionReasons(a1, a2, 0x10u);
        }
      }
    }
  }
  return result;
}
