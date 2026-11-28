/*
 * XREFs of ?QueryInterface@CTasksFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18047F040
 * Callers:
 *     ?QueryInterface@CTasksFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175DF0 (-QueryInterface@CTasksFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175E10 (-QueryInterface@CTasksFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175E30 (-QueryInterface@CTasksFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175E50 (-QueryInterface@CTasksFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175E70 (-QueryInterface@CTasksFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175E90 (-QueryInterface@CTasksFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CTasksFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175EB0 (-QueryInterface@CTasksFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CTasksFolder::QueryInterface(CTasksFolder *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806E1860, a2, a3);
}
