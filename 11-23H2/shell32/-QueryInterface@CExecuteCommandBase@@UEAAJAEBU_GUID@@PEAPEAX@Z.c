/*
 * XREFs of ?QueryInterface@CExecuteCommandBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180252C50
 * Callers:
 *     ?QueryInterface@CExecuteCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169240 (-QueryInterface@CExecuteCommandBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExecuteCommandBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169260 (-QueryInterface@CExecuteCommandBase@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CExecuteCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180169280 (-QueryInterface@CExecuteCommandBase@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExecuteCommandBase::QueryInterface(CExecuteCommandBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExecuteCommandBase::QueryInterface'::`2'::qit, a2, a3);
}
