/*
 * XREFs of ?QueryInterface@CSuggestFilterWorker@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803A86B0
 * Callers:
 *     ?QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18013F440 (-QueryInterface@CSuggestFilterWorker@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSuggestFilterWorker::QueryInterface(CSuggestFilterWorker *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062EFB0, a2, a3);
}
