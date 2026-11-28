/*
 * XREFs of _anonymous_namespace_::Remover::DeleteDirectory @ 0x18015BF90
 * Callers:
 *     _anonymous_namespace_::Remover::VisitorCallback @ 0x18015C2D0 (_anonymous_namespace_--Remover--VisitorCallback.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     SetFileAttributesW @ 0x180078D50 (SetFileAttributesW.c)
 *     RemoveDirectoryW @ 0x18007E1F0 (RemoveDirectoryW.c)
 */

__int64 __fastcall anonymous_namespace_::Remover::DeleteDirectory(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  DWORD LastError; // ebx

  LastError = 0;
  if ( !RemoveDirectoryW(a2) )
  {
    LastError = GetLastError();
    if ( LastError == 5 && (*a3 & 1) != 0 )
    {
      if ( SetFileAttributesW(a2, *a3 & 0xFFFFFFFE) && RemoveDirectoryW(a2) )
        return 0;
      else
        return GetLastError();
    }
  }
  return LastError;
}
