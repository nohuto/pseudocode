/*
 * XREFs of ?QueryInterface@CFSDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18006D290
 * Callers:
 *     ?QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017CC40 (-QueryInterface@CFSDropTarget@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFSDropTarget@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017CC60 (-QueryInterface@CFSDropTarget@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFSDropTarget::QueryInterface(CFSDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&off_1806D2570, a2, a3);
}
