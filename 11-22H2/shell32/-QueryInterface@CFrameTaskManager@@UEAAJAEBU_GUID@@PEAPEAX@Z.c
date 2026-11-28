/*
 * XREFs of ?QueryInterface@CFrameTaskManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18003B140
 * Callers:
 *     ?QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180181170 (-QueryInterface@CFrameTaskManager@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CFrameTaskManager::QueryInterface(CFrameTaskManager *this, const struct _GUID *a2, void **a3)
{
  return QISearch(this, &stru_1806C9EB0, a2, a3);
}
