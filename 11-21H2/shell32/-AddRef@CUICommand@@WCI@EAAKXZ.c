/*
 * XREFs of ?AddRef@CUICommand@@WCI@EAAKXZ @ 0x180138A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 40));
}
