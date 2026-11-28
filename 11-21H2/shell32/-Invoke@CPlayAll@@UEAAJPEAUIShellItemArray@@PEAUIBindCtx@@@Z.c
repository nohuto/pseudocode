/*
 * XREFs of ?Invoke@CPlayAll@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802B5610
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z @ 0x1802BB618 (-_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_C.c)
 */

__int64 __fastcall CPlayAll::Invoke(CPlayAll *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return _OnPlay(*((_QWORD *)this - 1), a2, a3, 6LL, 0LL);
}
