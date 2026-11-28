/*
 * XREFs of ??_GCPinUnpinTask@@QEAAPEAXI@Z @ 0x180572A54
 * Callers:
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180574410 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z @ 0x180574B50 (-s_SetPinUnpin@CPinUnpinTask@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CPinUnpinTask::`scalar deleting destructor'(LPVOID *this)
{
  CoTaskMemFree(*this);
  operator delete(this);
  return this;
}
