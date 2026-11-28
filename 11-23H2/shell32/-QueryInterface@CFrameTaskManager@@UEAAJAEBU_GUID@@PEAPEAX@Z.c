/*
 * XREFs of ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180035DC0
 * Callers:
 *     ?QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801816C0 (-QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFrameTaskManager::QueryInterface(CFrameTaskManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806C5C60, a2, a3);
}
