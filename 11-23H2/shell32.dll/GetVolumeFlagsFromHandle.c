/*
 * XREFs of ?GetVolumeFlagsFromHandle@@YAKPEAX@Z
 * Callers:
 *     ?_EnsureVolumeAttributes@CFSTransfer@@AEAAXXZ
 *     ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall GetVolumeFlagsFromHandle(void *a1)
{
  unsigned int v1; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-248h] BYREF
  _DWORD FsInformation[136]; // [rsp+40h] [rbp-238h] BYREF

  v1 = 0;
  if ( NtQueryVolumeInformationFile(a1, &IoStatusBlock, FsInformation, 0x218u, FileFsAttributeInformation) >= 0 )
  {
    return FsInformation[0];
  }
  return v1;
}
