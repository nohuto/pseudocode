/*
 * XREFs of ?QueryInterface@CAutoPlayDirect@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035DE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoPlayDirect::QueryInterface(CAutoPlayDirect *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E0220, a2, a3);
}
