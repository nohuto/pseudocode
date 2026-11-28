/*
 * XREFs of PathFileExistsW @ 0x18003D530
 * Callers:
 *     sub_180166C20 @ 0x180166C20 (sub_180166C20.c)
 *     sub_1801678E8 @ 0x1801678E8 (sub_1801678E8.c)
 *     sub_1801684E4 @ 0x1801684E4 (sub_1801684E4.c)
 *     sub_18016872C @ 0x18016872C (sub_18016872C.c)
 * Callees:
 *     GetFileAttributesW @ 0x180032230 (GetFileAttributesW.c)
 *     SetErrorMode @ 0x18003DA10 (SetErrorMode.c)
 */

BOOL __stdcall PathFileExistsW(LPCWSTR pszPath)
{
  BOOL v1; // edi
  UINT v3; // ebx

  v1 = 0;
  if ( pszPath )
  {
    v3 = SetErrorMode(1u);
    LOBYTE(v1) = GetFileAttributesW(pszPath) != -1;
    SetErrorMode(v3);
  }
  return v1;
}
