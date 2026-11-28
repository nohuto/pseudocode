/*
 * XREFs of ?QueryInterface@CTypeAheadLocalMetadataProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180634FB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTypeAheadLocalMetadataProvider::QueryInterface(
        CTypeAheadLocalMetadataProvider *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E2F88, a2, a3);
}
