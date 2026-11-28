/*
 * XREFs of ?QueryInterface@CBitBucketDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BF850
 * Callers:
 *     ?QueryInterface@CBitBucketDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173E70 (-QueryInterface@CBitBucketDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucketDropTarget@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180173E90 (-QueryInterface@CBitBucketDropTarget@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucketDropTarget::QueryInterface(CBitBucketDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E0FF0, a2, a3);
}
