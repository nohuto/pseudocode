/*
 * XREFs of ?QueryInterface@CEnumUICommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802EBD00
 * Callers:
 *     ?QueryInterface@CEnumUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016C370 (-QueryInterface@CEnumUICommand@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CEnumUICommand::QueryInterface(CEnumUICommand *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806DF860, a2, a3);
}
