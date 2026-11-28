/*
 * XREFs of ?QueryInterface@CTasksFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047E8A0
 * Callers:
 *     ?QueryInterface@CTasksFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176340 (-QueryInterface@CTasksFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176360 (-QueryInterface@CTasksFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176380 (-QueryInterface@CTasksFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801763A0 (-QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801763C0 (-QueryInterface@CTasksFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801763E0 (-QueryInterface@CTasksFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180176400 (-QueryInterface@CTasksFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTasksFolder::QueryInterface(CTasksFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1920, a2, a3);
}
