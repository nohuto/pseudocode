/*
 * XREFs of ?QueryInterface@CSuggestFilterWorker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042A340
 * Callers:
 *     ?QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174770 (-QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSuggestFilterWorker::QueryInterface(CSuggestFilterWorker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1390, a2, a3);
}
