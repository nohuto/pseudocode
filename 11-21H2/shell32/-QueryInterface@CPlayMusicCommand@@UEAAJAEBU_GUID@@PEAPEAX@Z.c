/*
 * XREFs of ?QueryInterface@CPlayMusicCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802B69C0
 * Callers:
 *     ?QueryInterface@CPlayMusicCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180139080 (-QueryInterface@CPlayMusicCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayMusicCommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801390A0 (-QueryInterface@CPlayMusicCommand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayMusicCommand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801390C0 (-QueryInterface@CPlayMusicCommand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CPlayMusicCommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801390E0 (-QueryInterface@CPlayMusicCommand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPlayMusicCommand::QueryInterface(CPlayMusicCommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CPlayMusicCommand::QueryInterface'::`2'::qit, a2, a3);
}
