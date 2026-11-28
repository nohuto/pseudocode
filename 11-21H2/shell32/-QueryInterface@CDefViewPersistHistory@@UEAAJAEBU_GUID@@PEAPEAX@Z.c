/*
 * XREFs of ?QueryInterface@CDefViewPersistHistory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B4CE0
 * Callers:
 *     ?QueryInterface@CDefViewPersistHistory@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CC00 (-QueryInterface@CDefViewPersistHistory@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CDefViewPersistHistory@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013CC20 (-QueryInterface@CDefViewPersistHistory@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CDefViewPersistHistory::QueryInterface(
        CDefViewPersistHistory *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_18061E0A0, a2, a3);
}
