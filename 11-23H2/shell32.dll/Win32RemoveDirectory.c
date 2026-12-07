/*
 * XREFs of Win32RemoveDirectory
 * Callers:
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Win32RemoveDirectory(const WCHAR *dwItem1)
{
  unsigned int v2; // esi
  DWORD FileAttributesW; // eax
  DWORD v4; // edi

  v2 = RemoveDirectoryW(dwItem1);
  if ( !v2 )
  {
    if ( RtlGetLastNtStatus() != STATUS_CANNOT_DELETE )
    {
      return v2;
    }
    FileAttributesW = GetFileAttributesW(dwItem1);
    v4 = FileAttributesW;
    if ( FileAttributesW == -1 || (FileAttributesW & 1) == 0 )
    {
      return v2;
    }
    SetFileAttributesW(dwItem1, FileAttributesW & 0xFFFFFFFE);
    v2 = RemoveDirectoryW(dwItem1);
    if ( !v2 )
    {
      SetFileAttributesW(dwItem1, v4);
      return v2;
    }
  }
  if ( !(unsigned int)IsNotifySuspended() )
  {
    SHChangeNotify(16, 5u, dwItem1, 0LL);
  }
  return v2;
}
