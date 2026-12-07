/*
 * XREFs of CNavPaneExpandToCurrentFolderCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl(void)_long___cdecl(int)_
 */

__int64 __fastcall CNavPaneExpandToCurrentFolderCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl_void__long___cdecl_int__(
             (__int64)ShouldNavPaneExpandToCurrentFolder,
             (__int64)SetNavPaneExpandToCurrentFolder,
             a2,
             a3);
  }
}
