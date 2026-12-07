/*
 * XREFs of SHDeleteFilePidl
 * Callers:
 *     ?_DeleteOldRemovableLinks@@YAXXZ
 *     ?DDE_DeleteItem@@YAHPEBGPEBIPEAU_DDECONV@@@Z
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z
 *     Win32DeleteFile
 * Callees:
 *     <none>
 */

__int64 __fastcall SHDeleteFilePidl(LPCWSTR lpFileName)
{
  unsigned int v2; // ebx
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v6; // eax

  v2 = DeleteFileW(lpFileName);
  if ( !v2 )
  {
    LastNtStatus = RtlGetLastNtStatus();
    if ( LastNtStatus == STATUS_DELETE_PENDING )
    {
      v2 = 1;
      goto LABEL_4;
    }
    if ( LastNtStatus != STATUS_CANNOT_DELETE )
    {
      return v2;
    }
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW == -1
      || (FileAttributesW & 1) == 0
      || !SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
    {
LABEL_13:
      SetLastError(0x20u);
      return v2;
    }
    v2 = DeleteFileW(lpFileName);
    v6 = RtlGetLastNtStatus();
    if ( !v2 )
    {
      if ( v6 != STATUS_CANNOT_DELETE )
      {
        return v2;
      }
      goto LABEL_13;
    }
  }
LABEL_4:
  if ( !(unsigned int)IsNotifySuspended() )
  {
    SHChangeNotify(4, 5u, lpFileName, 0LL);
  }
  return v2;
}
