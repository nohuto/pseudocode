/*
 * XREFs of ?QueryInterface@CLibraryBaseRibbonCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C8D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLibraryBaseRibbonCommand::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CCopyMoveToChooseFolder::QueryInterface((CCopyMoveToChooseFolder *)(a1 - 16), a2, a3);
}
