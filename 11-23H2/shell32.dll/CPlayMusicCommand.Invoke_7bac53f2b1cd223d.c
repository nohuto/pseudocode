/*
 * XREFs of ?Invoke@CPlayMusicCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Invoke@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 */

__int64 __fastcall CPlayMusicCommand::Invoke(__int64 a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  return CPlayMusicCommand::Invoke((CPlayMusicCommand *)(a1 - 8), a2, a3);
}
