/*
 * XREFs of ?QueryInterface@CAutoPlayDirect@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18030A510
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAutoPlayDirect::QueryInterface(CAutoPlayDirect *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062E650, a2, a3);
}
