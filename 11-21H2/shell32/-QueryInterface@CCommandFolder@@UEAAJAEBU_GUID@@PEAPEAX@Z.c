/*
 * XREFs of ?QueryInterface@CCommandFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180446BB0
 * Callers:
 *     ?QueryInterface@CCommandFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180143520 (-QueryInterface@CCommandFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180143540 (-QueryInterface@CCommandFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180143560 (-QueryInterface@CCommandFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCommandFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180143580 (-QueryInterface@CCommandFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCommandFolder::QueryInterface(CCommandFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062FAE0, a2, a3);
}
