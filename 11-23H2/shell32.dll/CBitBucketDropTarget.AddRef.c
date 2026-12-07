/*
 * XREFs of ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@COperationStatusService@@UEAAKXZ
 */

__int64 __fastcall CBitBucketDropTarget::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 80));
}
