/*
 * XREFs of ?Invoke@CPlayAll@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z
 */

__int64 __fastcall CPlayAll::Invoke(IUnknown **this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v4; // [rsp+28h] [rbp-20h]

  return _OnPlay(*(this - 1), a2, (__int64)a3, 6, 0LL, v4, 15393, 229377);
}
