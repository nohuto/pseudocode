/*
 * XREFs of IPSecDeleteSaPair
 * Callers:
 *     IPSecDeleteInboundOutboundSaPairHndlr
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa
 *     IPSecUpdateSaPair
 * Callees:
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecTraceSaV4
 *     IPSecTraceSaV6
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_
 */

__int64 __fastcall IPSecDeleteSaPair(__int64 a1, unsigned __int32 a2)
{
  __int64 v2; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int32 v6; // edx
  bool v7; // zf
  KSPIN_LOCK *v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0LL;
  v3 = a1;
  if ( *(_DWORD *)(a1 + 116) == 5 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
    }
    if ( *(_DWORD *)(v3 + 120) == 4 )
    {
      IPSecTraceSaV4(v3, a2);
    }
    else
    {
      IPSecTraceSaV6(v3);
    }
    v5 = WfpReportAppErrorAsNtStatus(v4, "IPSecDeleteSaPair", -1073741823);
    v2 = v5;
    if ( v5 )
    {
      WfpReportErrorIPSec(v5, "IPSecDeleteSaPair", 2557LL);
    }
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 504) & 2;
    if ( !v6 )
    {
      a1 = *(_QWORD *)(a1 + 8);
    }
    v10 = a1;
    if ( v6 )
    {
      v3 = *(_QWORD *)(v3 + 8);
    }
    v7 = *(_DWORD *)(a1 + 116) == 3;
    v9 = (KSPIN_LOCK *)v3;
    if ( v7 )
    {
      IPSecDeleteOutboundSa(&v9, v6);
    }
    IPSecDeleteInboundSa(&v10, v6);
  }
  return v2;
}
