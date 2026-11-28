/*
 * XREFs of ?QueryInterface@CCopyMoveToMenuCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180543BC0
 * Callers:
 *     ?QueryInterface@CCopyMoveToMenuCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180149A90 (-QueryInterface@CCopyMoveToMenuCommand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCopyMoveToMenuCommand::QueryInterface(
        CCopyMoveToMenuCommand *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, (LPCQITAB)&`CCopyMoveToMenuCommand::QueryInterface'::`2'::qit, a2, a3);
}
