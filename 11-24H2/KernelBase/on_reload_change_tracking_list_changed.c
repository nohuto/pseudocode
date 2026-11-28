/*
 * XREFs of on_reload_change_tracking_list_changed @ 0x18017E520
 * Callers:
 *     <none>
 * Callees:
 *     TrySubmitThreadpoolCallback @ 0x1800E9330 (TrySubmitThreadpoolCallback.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017D338 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall on_reload_change_tracking_list_changed(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !TrySubmitThreadpoolCallback(on_reload_change_tracking_list_changed_async, 0LL, 0LL) )
    wil::details::in1diag3::_Log_GetLastError(retaddr, v4, v5, v6);
  return 0LL;
}
