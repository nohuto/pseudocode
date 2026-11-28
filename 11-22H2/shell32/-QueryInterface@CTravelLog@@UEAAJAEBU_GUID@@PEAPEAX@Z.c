/*
 * XREFs of ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180052C70
 * Callers:
 *     ?QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176050 (-QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176070 (-QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelLog::QueryInterface(CTravelLog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806CE9D0, a2, a3);
}
