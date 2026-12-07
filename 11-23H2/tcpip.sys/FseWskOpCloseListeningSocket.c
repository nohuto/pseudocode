/*
 * XREFs of FseWskOpCloseListeningSocket
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_SF_qq
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall FseWskOpCloseListeningSocket(__int64 a1)
{
  __int64 v1; // rbx
  WPP_TRACE_CONTROL_BLOCK **result; // rax
  __int64 *v4; // rax
  __int64 v5; // rsi
  __int64 v6; // rcx

  v1 = *(_QWORD *)(a1 + 32);
  if ( *(_BYTE *)(v1 + 40) )
  {
    result = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_qq(
                                           WPP_GLOBAL_Control->Logger,
                                           0xEu,
                                           (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids,
                                           v1 + 32,
                                           a1);
    }
  }
  else
  {
    v4 = *(__int64 **)(v1 + 32);
    *(_BYTE *)(v1 + 40) = 1;
    v5 = *v4;
    IoReuseIrp(*(PIRP *)(a1 + 40), STATUS_UNSUCCESSFUL);
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 40) + 184LL);
    *(_QWORD *)(v6 - 16) = &FseWskCloseIrpCompletionRoutine;
    *(_QWORD *)(v6 - 8) = a1;
    *(_BYTE *)(v6 - 69) = -32;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_qq(
        WPP_GLOBAL_Control->Logger,
        0xFu,
        (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids,
        v1 + 32,
        a1);
    }
    return (WPP_TRACE_CONTROL_BLOCK **)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(v5 + 8))(
                                         *(_QWORD *)(v1 + 32),
                                         *(_QWORD *)(a1 + 40));
  }
  return result;
}
