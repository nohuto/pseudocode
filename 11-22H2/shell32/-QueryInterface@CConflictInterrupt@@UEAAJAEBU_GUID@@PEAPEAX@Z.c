/*
 * XREFs of ?QueryInterface@CConflictInterrupt@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804E6FE0
 * Callers:
 *     ?QueryInterface@CConflictInterrupt@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017AAB0 (-QueryInterface@CConflictInterrupt@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CConflictInterrupt@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017AAD0 (-QueryInterface@CConflictInterrupt@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CConflictInterrupt::QueryInterface(CConflictInterrupt *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CConflictInterrupt::QueryInterface'::`2'::qit, a2, a3);
}
