/*
 * XREFs of ?QueryInterface@CFormatEngine@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180267C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFormatEngine::QueryInterface(CFormatEngine *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062DAF0, a2, a3);
}
