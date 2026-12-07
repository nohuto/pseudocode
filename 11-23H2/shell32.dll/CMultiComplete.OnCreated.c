/*
 * XREFs of ?OnCreated@CMultiComplete@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddResultsToPopup@CMultiComplete@@AEAAJXZ
 */

__int64 __fastcall CMultiComplete::OnCreated(CMultiComplete *this)
{
  return CMultiComplete::_AddResultsToPopup((CMultiComplete *)((char *)this - 8));
}
