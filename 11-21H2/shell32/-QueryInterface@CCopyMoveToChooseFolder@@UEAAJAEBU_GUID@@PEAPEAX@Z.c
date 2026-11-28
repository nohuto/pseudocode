/*
 * XREFs of ?QueryInterface@CCopyMoveToChooseFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800323E0
 * Callers:
 *     ?QueryInterface@CLibraryBaseRibbonCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138F80 (-QueryInterface@CLibraryBaseRibbonCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToChooseFolder::QueryInterface(
        CCopyMoveToChooseFolder *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCopyMoveToChooseFolder::QueryInterface'::`2'::qit, a2, a3);
}
