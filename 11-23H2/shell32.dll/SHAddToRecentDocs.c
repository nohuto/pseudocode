/*
 * XREFs of SHAddToRecentDocs
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
// attributes: thunk
void __stdcall SHAddToRecentDocs(UINT uFlags, LPCVOID pv)
{
  STORAGE_SHAddToRecentDocs(*(__int64 *)&uFlags, (__int64)pv);
}
