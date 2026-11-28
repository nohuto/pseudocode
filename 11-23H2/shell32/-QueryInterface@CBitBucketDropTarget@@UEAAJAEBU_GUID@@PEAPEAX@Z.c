/*
 * XREFs of ?QueryInterface@CBitBucketDropTarget@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801BFCC0
 * Callers:
 *     ?QueryInterface@CBitBucketDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801743C0 (-QueryInterface@CBitBucketDropTarget@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CBitBucketDropTarget@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801743E0 (-QueryInterface@CBitBucketDropTarget@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBitBucketDropTarget::QueryInterface(CBitBucketDropTarget *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E10B0, a2, a3);
}
