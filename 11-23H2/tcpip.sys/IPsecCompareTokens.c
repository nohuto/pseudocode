/*
 * XREFs of IPsecCompareTokens
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     IPsecComparePeerTokens
 *     IPSecTraceTokens
 *     WfpAleVerifyIdentitiesEqual
 *     WPP_SF_
 */

__int64 __fastcall IPsecCompareTokens(char a1, __int64 a2, __int64 a3, int a4, char a5)
{
  __int64 v6; // rdx
  unsigned int v10; // ebx
  __int64 v11; // rax
  BOOLEAN v13; // [rsp+50h] [rbp+18h] BYREF

  v6 = *(_QWORD *)(a3 + 24);
  v13 = 0;
  if ( v6 )
  {
    v11 = *(_QWORD *)(a2 + 24);
    if ( !v11
      || v11 != v6
      && ((unsigned int)WfpAleVerifyIdentitiesEqual((unsigned __int8 *)(a2 + 24), (unsigned __int8 *)(a3 + 24), 1, &v13)
       || !v13) )
    {
      goto LABEL_4;
    }
LABEL_9:
    v10 = IPsecComparePeerTokens(a1, a2, a3, a4);
    if ( v10 )
    {
      return v10;
    }
    goto LABEL_10;
  }
  if ( (a5 & 2) == 0 || !*(_QWORD *)(a2 + 24) )
  {
    goto LABEL_9;
  }
LABEL_4:
  v10 = 0;
LABEL_10:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
  }
  IPSecTraceTokens(a2);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control->Flags, 0xFu) )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x17u, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
  }
  IPSecTraceTokens(a3);
  return v10;
}
