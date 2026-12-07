/*
 * XREFs of ?AddRef@CSharePointView@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@COperationStatusService@@UEAAKXZ
 */

__int64 __fastcall CSharePointView::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 64));
}
