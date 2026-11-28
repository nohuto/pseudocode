/*
 * XREFs of ?QueryInterface@CDynamicStorage@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180417840
 * Callers:
 *     ?QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141840 (-QueryInterface@CDynamicStorage@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180141860 (-QueryInterface@CDynamicStorage@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDynamicStorage::QueryInterface(CDynamicStorage *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062F7E0, a2, a3);
}
