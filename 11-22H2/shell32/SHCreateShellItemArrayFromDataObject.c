/*
 * XREFs of SHCreateShellItemArrayFromDataObject @ 0x18006C450
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18012EBA0 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall SHCreateShellItemArrayFromDataObject(IDataObject *pdo, const IID *const riid, void **ppv)
{
  return STORAGE_SHCreateShellItemArrayFromDataObject(pdo, riid, ppv);
}
