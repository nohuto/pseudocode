/*
 * XREFs of ?AddRef@CUICommand@@WBI@EAAKXZ @ 0x18016C2F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 24));
}
