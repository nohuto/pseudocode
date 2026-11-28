/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086F20
 * Callers:
 *     ?QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017E410 (-QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18017E430 (-QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBase::QueryInterface(CRecycleBinBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806C0050, a2, a3);
}
