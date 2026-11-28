/*
 * XREFs of ?QueryInterface@CAccessible@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805CA510
 * Callers:
 *     ?QueryInterface@CAccessible@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DDB0 (-QueryInterface@CAccessible@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014DDD0 (-QueryInterface@CAccessible@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CAccessible::QueryInterface(CAccessible *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_180630F20, a2, a3);
}
