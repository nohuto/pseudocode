/*
 * XREFs of ?_GetResourceFlagsFromHandle@CFSTransfer@@AEAAJPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804CADA4
 * Callers:
 *     ?DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804C4748 (-DestinationCreate@CFSTransfer@@AEAAJPEBG_KKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x1804CC748 (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

int __fastcall CFSTransfer::_GetResourceFlagsFromHandle(CFSTransfer *this, void *a2, enum FSITEMRESOURCEFLAGS *a3)
{
  NTSTATUS v4; // eax
  int result; // eax
  bool v6; // sf
  _BYTE FsInformation[4]; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v8; // [rsp+34h] [rbp-24h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+38h] [rbp-20h] BYREF

  *(_DWORD *)a3 = *((_BYTE *)this + 240) != 0 ? 4 : 0;
  v4 = NtQueryVolumeInformationFile(a2, &IoStatusBlock, FsInformation, 8u, FileFsDeviceInformation);
  result = RtlNtStatusToDosError(v4);
  v6 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v6 = result < 0;
  }
  if ( !v6 )
    *(_DWORD *)a3 |= (v8 & 0x10 | (v8 >> 8) & 0x20) >> 4;
  return result;
}
