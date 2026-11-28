/*
 * XREFs of ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800AD970
 * Callers:
 *     ?QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014BBB0 (-QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFrameTaskManager::QueryInterface(CFrameTaskManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_18061AB78, a2, a3);
}
