/*
 * XREFs of EditionShowSystemCursor
 * Callers:
 *     NtUserShowSystemCursor
 * Callees:
 *     ?HidePointer@CursorApiRouter@@QEAA_N_N@Z
 */

__int64 __fastcall EditionShowSystemCursor(CursorApiRouter *a1)
{
  return (unsigned __int8)CursorApiRouter::HidePointer(a1, (_DWORD)a1 == 0);
}
