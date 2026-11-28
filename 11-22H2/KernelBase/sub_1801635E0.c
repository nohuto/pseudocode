/*
 * XREFs of sub_1801635E0 @ 0x1801635E0
 * Callers:
 *     sub_180163920 @ 0x180163920 (sub_180163920.c)
 * Callees:
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     SetFileAttributesW @ 0x180078E60 (SetFileAttributesW.c)
 *     RemoveDirectoryW @ 0x18007E300 (RemoveDirectoryW.c)
 */

__int64 __fastcall sub_1801635E0(__int64 a1, const WCHAR *a2, _DWORD *a3)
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
