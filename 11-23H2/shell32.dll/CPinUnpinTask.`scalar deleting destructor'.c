/*
 * XREFs of ??_GCPinUnpinTask@@QEAAPEAXI@Z
 * Callers:
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

LPVOID *__fastcall CPinUnpinTask::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
