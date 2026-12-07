/*
 * XREFs of ?SetShellFolder@CTrackShellMenu@@W7EAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetShellFolder@CTrackShellMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z
 */

__int64 __fastcall CTrackShellMenu::SetShellFolder(
        __int64 a1,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  return CTrackShellMenu::SetShellFolder((CTrackShellMenu *)(a1 - 8), a2, a3, a4, a5);
}
