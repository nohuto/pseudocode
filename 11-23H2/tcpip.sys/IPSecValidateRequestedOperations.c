/*
 * XREFs of IPSecValidateRequestedOperations
 * Callers:
 *     IPSecValidateIPSecSa
 * Callees:
 *     IPsecValidateAuthInfo
 *     IPsecValidateConfInfo
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecValidateRequestedOperations(WPP_TRACE_CONTROL_BLOCK *p_ReservedFlags, unsigned int a2)
{
  unsigned int v3; // ebp
  WPP_TRACE_CONTROL_BLOCK **p_ControlGuid; // rdi
  int v5; // r8d
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rdx

  if ( !p_ReservedFlags || !a2 )
  {
    p_ReservedFlags = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_54c39c08121335c4cd025f83cf7e00ea_Traceguids);
    }
    goto LABEL_34;
  }
  if ( a2 <= 2 )
  {
    v3 = 0;
    p_ControlGuid = (WPP_TRACE_CONTROL_BLOCK **)&p_ReservedFlags->ControlGuid;
    while ( 1 )
    {
      v5 = *((_DWORD *)p_ControlGuid - 2);
      if ( !v5 || v5 >= 6 )
      {
        p_ReservedFlags = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_Dd(
            WPP_GLOBAL_Control->Logger,
            0xCu,
            (__int64)&WPP_54c39c08121335c4cd025f83cf7e00ea_Traceguids,
            a2,
            *((_DWORD *)p_ControlGuid - 2));
        }
        goto LABEL_34;
      }
      if ( !*((_DWORD *)p_ControlGuid - 1) )
      {
        goto LABEL_34;
      }
      if ( v5 == 1 )
      {
        v8 = 1LL;
      }
      else
      {
        if ( v5 != 2 )
        {
          p_ReservedFlags = *p_ControlGuid;
          if ( v5 != 3 )
          {
            if ( !p_ReservedFlags )
            {
              goto LABEL_34;
            }
            v6 = IPsecValidateAuthInfo(p_ReservedFlags, (unsigned int)v5);
            if ( v6 )
            {
              goto LABEL_36;
            }
            p_ReservedFlags = (WPP_TRACE_CONTROL_BLOCK *)&(*p_ControlGuid)->ReservedFlags;
          }
          v7 = IPsecValidateConfInfo((__int64)p_ReservedFlags);
          goto LABEL_23;
        }
        v8 = 2LL;
      }
      v7 = IPsecValidateAuthInfo(*p_ControlGuid, v8);
LABEL_23:
      v6 = v7;
      if ( v7 )
      {
        goto LABEL_36;
      }
      ++v3;
      p_ControlGuid += 2;
      if ( v3 >= a2 )
      {
        goto LABEL_35;
      }
    }
  }
  p_ReservedFlags = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_54c39c08121335c4cd025f83cf7e00ea_Traceguids, a2);
  }
LABEL_34:
  v6 = WfpReportAppErrorAsNtStatus((__int64)p_ReservedFlags, "IPSecValidateRequestedOperations", -1073741811);
LABEL_35:
  if ( v6 )
  {
LABEL_36:
    WfpReportErrorIPSec(v6, "IPSecValidateRequestedOperations", 379LL);
  }
  return v6;
}
