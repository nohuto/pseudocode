/*
 * XREFs of SHDeleteFile
 * Callers:
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f0f8de8e129237fe4f05e64a1c55d475___::Run
 * Callees:
 *     SHFastDeleteFile
 */

_BOOL8 __fastcall SHDeleteFile(LPCWSTR lpFileName, int a2)
{
  BOOL v4; // ebx
  NTSTATUS LastNtStatus; // eax
  DWORD FileAttributesW; // eax
  NTSTATUS v8; // eax

  v4 = SHFastDeleteFile(lpFileName, a2);
  if ( !v4 )
  {
    LastNtStatus = RtlGetLastNtStatus();
    if ( LastNtStatus != STATUS_DELETE_PENDING )
    {
      if ( LastNtStatus != STATUS_CANNOT_DELETE )
      {
        return v4;
      }
      FileAttributesW = GetFileAttributesW(lpFileName);
      if ( FileAttributesW != -1 && (FileAttributesW & 1) != 0 )
      {
        if ( SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE) )
        {
          v4 = SHFastDeleteFile(lpFileName, a2);
        }
        v8 = RtlGetLastNtStatus();
        if ( v4 )
        {
          goto LABEL_4;
        }
        if ( v8 != STATUS_CANNOT_DELETE )
        {
          return v4;
        }
      }
      SetLastError(0x20u);
      return v4;
    }
    v4 = 1;
  }
LABEL_4:
  if ( !(unsigned int)IsNotifySuspended() )
  {
    SHChangeNotify(4, 5u, lpFileName, 0LL);
  }
  return v4;
}
