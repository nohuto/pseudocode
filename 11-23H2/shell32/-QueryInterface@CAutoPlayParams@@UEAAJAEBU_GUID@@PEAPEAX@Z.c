/*
 * XREFs of ?QueryInterface@CAutoPlayParams@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180330270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoPlayParams::QueryInterface(CAutoPlayParams *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, (LPCQITAB)&`CProximityParams::QueryInterface'::`2'::qit, a2, a3);
}
