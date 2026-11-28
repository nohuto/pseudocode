/*
 * XREFs of ?QueryInterface@CExtractIconBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801693E0
 * Callers:
 *     ?QueryInterface@CExtractIconBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013B080 (-QueryInterface@CExtractIconBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CExtractIconBase::QueryInterface(CExtractIconBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &`CExtractIconBase::QueryInterface'::`2'::qit, a2, a3);
}
