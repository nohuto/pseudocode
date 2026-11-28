/*
 * XREFs of ?QueryInterface@CStorageSystemTypeCategorizer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DBAE0
 * Callers:
 *     ?QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C5E0 (-QueryInterface@CStorageSystemTypeCategorizer@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CStorageSystemTypeCategorizer::QueryInterface(
        CStorageSystemTypeCategorizer *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806DF7C0, a2, a3);
}
