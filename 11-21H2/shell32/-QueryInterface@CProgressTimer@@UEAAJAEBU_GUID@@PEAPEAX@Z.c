/*
 * XREFs of ?QueryInterface@CProgressTimer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18001AD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CProgressTimer::QueryInterface(CProgressTimer *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180610540, a2, a3);
}
