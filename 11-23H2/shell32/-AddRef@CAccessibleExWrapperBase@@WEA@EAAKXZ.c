/*
 * XREFs of ?AddRef@CAccessibleExWrapperBase@@WEA@EAAKXZ @ 0x18016D660
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessibleExWrapperBase::AddRef(__int64 a1)
{
  return CResultsMenuCB::AddRef((CResultsMenuCB *)(a1 - 64));
}
