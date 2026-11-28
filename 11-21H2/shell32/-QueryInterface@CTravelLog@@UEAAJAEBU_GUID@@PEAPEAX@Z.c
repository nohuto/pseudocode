/*
 * XREFs of ?QueryInterface@CTravelLog@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007D8A0
 * Callers:
 *     ?QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140D00 (-QueryInterface@CTravelLog@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180140D20 (-QueryInterface@CTravelLog@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTravelLog::QueryInterface(CTravelLog *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180613280, a2, a3);
}
