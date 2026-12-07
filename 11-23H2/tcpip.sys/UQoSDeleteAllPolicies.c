/*
 * XREFs of UQoSDeleteAllPolicies
 * Callers:
 *     UQoSCleanupClient
 * Callees:
 *     EQoSDeleteActiveStoreNetPolicy
 *     WPP_SF_Z
 */

WPP_TRACE_CONTROL_BLOCK **__fastcall UQoSDeleteAllPolicies(__int64 a1)
{
  WPP_TRACE_CONTROL_BLOCK **result; // rax

  EQoSDeleteActiveStoreNetPolicy(*(const void **)(a1 + 56), 2, a1);
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 5u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000) != 0 )
  {
    return (WPP_TRACE_CONTROL_BLOCK **)WPP_SF_Z(
                                         WPP_GLOBAL_Control->Logger,
                                         0x30u,
                                         (__int64)&WPP_b9f8974f54e43408642cf28c1ad9ee77_Traceguids,
                                         (const wchar_t *)(*(_QWORD *)(a1 + 56) + 40LL));
  }
  return result;
}
