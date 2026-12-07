/*
 * XREFs of ??_GCRemoveLocationTask@@QEAAPEAXI@Z
 * Callers:
 *     ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CRemoveLocationTask::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  operator delete(this);
  return this;
}
