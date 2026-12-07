/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?OnShutdown@CComposition@@QEAAXXZ
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     ?RequestCursorUpdate@CGlobalMit@@UEAAXXZ
 *     ?ResetMmcss@CGlobalMit@@UEAAJXZ
 *     ?Stop@CKstBase@@QEAAXXZ
 *     ?TriggerMmcss@CKst@@QEAAJXZ
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
  {
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x92D,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
      v2);
  }
}
