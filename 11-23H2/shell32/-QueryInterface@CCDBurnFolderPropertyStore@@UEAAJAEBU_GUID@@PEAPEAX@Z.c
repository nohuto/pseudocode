/*
 * XREFs of ?QueryInterface@CCDBurnFolderPropertyStore@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFCF0
 * Callers:
 *     ?QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174400 (-QueryInterface@CBitBucketPropertyStore@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCDBurnFolderPropertyStore::QueryInterface(
        CCDBurnFolderPropertyStore *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &stru_1806E1080, a2, a3);
}
