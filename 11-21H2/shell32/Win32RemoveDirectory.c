/*
 * XREFs of Win32RemoveDirectory @ 0x1801E93E0
 * Callers:
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z @ 0x1804C4A04 (-DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z.c)
 *     ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x1804CD004 (-_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z.c)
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
    if ( RtlGetLastNtStatus() != -1073741535 )
      return v2;
    FileAttributesW = GetFileAttributesW(dwItem1);
    v4 = FileAttributesW;
    if ( FileAttributesW == -1 || (FileAttributesW & 1) == 0 )
      return v2;
    SetFileAttributesW(dwItem1, FileAttributesW & 0xFFFFFFFE);
    v2 = RemoveDirectoryW(dwItem1);
    if ( !v2 )
    {
      SetFileAttributesW(dwItem1, v4);
      return v2;
    }
  }
  if ( !(unsigned int)IsNotifySuspended() )
    SHChangeNotify(16, 5u, dwItem1, 0LL);
  return v2;
}
