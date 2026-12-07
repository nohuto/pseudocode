/*
 * XREFs of ?AddRef@CUICommand@@WCI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CEnumCategoryGUID@@UEAAKXZ
 */

__int64 __fastcall CUICommand::AddRef(__int64 a1)
{
  return CEnumCategoryGUID::AddRef((CEnumCategoryGUID *)(a1 - 40));
}
