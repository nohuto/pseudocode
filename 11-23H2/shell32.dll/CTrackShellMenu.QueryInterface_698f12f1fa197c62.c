/*
 * XREFs of ?QueryInterface@CTrackShellMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CTrackShellMenu@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackShellMenu@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CTrackShellMenu@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTrackShellMenu::QueryInterface(CTrackShellMenu *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E3650, a2, a3);
}
