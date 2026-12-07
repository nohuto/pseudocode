/*
 * XREFs of FseCloseListeningSocket
 * Callers:
 *     PtClientUninitialize
 * Callees:
 *     FseWskEnqueueOp
 *     WPP_SF_
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall FseCloseListeningSocket(__int64 a1)
{
  _SLIST_ENTRY *v2; // rcx
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  v2 = *(_SLIST_ENTRY **)(a1 + 88);
  _InterlockedIncrement((volatile signed __int32 *)&v2[2].Next->Next + 2);
  FseWskEnqueueOp(v2, (__int64)FseWskOpStopListen);
  KeWaitForSingleObject((PVOID)(a1 + 56), Executive, 0, 0, 0LL);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level >= 5u )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_(
                                         WPP_GLOBAL_Control->Logger,
                                         0x1Bu,
                                         (__int64)&WPP_0a12f294148937b26f56af8c799d2ea1_Traceguids);
  }
  return result;
}
