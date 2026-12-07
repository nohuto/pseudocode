/*
 * XREFs of ?QueryInterface@CEraseEventHandler@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CEraseEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CEraseEventHandler::QueryInterface(__int64 a1, const struct _GUID *a2, void **a3)
{
  return CEraseEventHandler::QueryInterface((CEraseEventHandler *)(a1 - 40), a2, a3);
}
