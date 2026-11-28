/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CA300
 * Callers:
 *     ?QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178D50 (-QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178D70 (-QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178D90 (-QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVersionPropertyStore::QueryInterface(
        CVersionPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806D3A50, a2, a3);
}
