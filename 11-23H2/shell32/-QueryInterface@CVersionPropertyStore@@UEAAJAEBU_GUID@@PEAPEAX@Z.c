/*
 * XREFs of ?QueryInterface@CVersionPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C8A10
 * Callers:
 *     ?QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801792A0 (-QueryInterface@CVersionPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801792C0 (-QueryInterface@CVersionPropertyStore@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801792E0 (-QueryInterface@CVersionPropertyStore@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVersionPropertyStore::QueryInterface(
        CVersionPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806D0FD0, a2, a3);
}
