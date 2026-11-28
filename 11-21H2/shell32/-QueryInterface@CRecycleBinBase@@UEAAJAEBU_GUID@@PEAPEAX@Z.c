/*
 * XREFs of ?QueryInterface@CRecycleBinBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180074D20
 * Callers:
 *     ?QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148B70 (-QueryInterface@CRecycleBinBase@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180148B90 (-QueryInterface@CRecycleBinBase@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CRecycleBinBase::QueryInterface(CRecycleBinBase *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18060E4A0, a2, a3);
}
