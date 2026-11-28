/*
 * XREFs of SHDeleteFile @ 0x180249718
 * Callers:
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x18054D560 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___::Run @ 0x18054DAF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___--Run.c)
 * Callees:
 *     SHFastDeleteFile @ 0x1802498F0 (SHFastDeleteFile.c)
 */

__int64 __fastcall SHDeleteFile(LPCWSTR lpFileName)
{
  unsigned int v2; // ebx
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v6; // eax

  v2 = SHFastDeleteFile(lpFileName);
  if ( !v2 )
  {
    LastNtStatus = RtlGetLastNtStatus();
    if ( LastNtStatus != -1073741738 )
    {
      if ( LastNtStatus != -1073741535 )
        return v2;
      FileAttributesW = GetFileAttributesW(lpFileName);
      if ( FileAttributesW != -1 && (FileAttributesW & 1) != 0 )
      {
        if ( SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
          v2 = SHFastDeleteFile(lpFileName);
        v6 = RtlGetLastNtStatus();
        if ( v2 )
          goto LABEL_4;
        if ( v6 != -1073741535 )
          return v2;
      }
      SetLastError(0x20u);
      return v2;
    }
    v2 = 1;
  }
LABEL_4:
  if ( !(unsigned int)IsNotifySuspended() )
    SHChangeNotify(4, 5u, lpFileName, 0LL);
  return v2;
}
