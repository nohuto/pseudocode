/*
 * XREFs of DeleteFile2W @ 0x180191DD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall DeleteFile2W(const WCHAR *a1, int a2)
{
  return InternalDeleteFileW(a1, a2);
}
