/*
 * XREFs of winrt::Windows::Internal::Shell::implementation::CensorTileId
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileAdded$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileChanged$_ResumeCoro$1
 *     winrt::Windows::Internal::Shell::implementation::AppBackupListener::OnTileRemoved$_ResumeCoro$1
 * Callees:
 *     <none>
 */

LPWSTR __fastcall winrt::Windows::Internal::Shell::implementation::CensorTileId(LPCWSTR pszPath)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( pszPath )
  {
    if ( PathIsFileSpecW(pszPath) )
    {
      return (LPWSTR)pszPath;
    }
    else
    {
      return PathFindFileNameW(pszPath);
    }
  }
  return (LPWSTR)v1;
}
