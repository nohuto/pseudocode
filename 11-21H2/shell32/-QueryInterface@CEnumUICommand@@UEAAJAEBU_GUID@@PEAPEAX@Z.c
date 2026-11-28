/*
 * XREFs of ?QueryInterface@CEnumUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18029BC50
 * Callers:
 *     ?QueryInterface@CEnumUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180138A60 (-QueryInterface@CEnumUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumUICommand::QueryInterface(CEnumUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18062E000, a2, a3);
}
