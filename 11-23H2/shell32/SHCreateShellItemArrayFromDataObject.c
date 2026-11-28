/*
 * XREFs of SHCreateShellItemArrayFromDataObject @ 0x18006CE90
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012F9A0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromDataObject(IDataObject *pdo, const IID *const riid, void **ppv)
{
  return STORAGE_SHCreateShellItemArrayFromDataObject(pdo, riid, ppv);
}
