/*
 * XREFs of sub_18004FE1C @ 0x18004FE1C
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004FE1C(void *a1, _DWORD *a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-18h] BYREF
  char FsInformation; // [rsp+60h] [rbp+18h] BYREF
  int v8; // [rsp+64h] [rbp+1Ch]

  v3 = NtQueryVolumeInformationFile(a1, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
  v4 = 0;
  if ( v3 >= 0 )
  {
    v4 = 1;
    *a2 = v8;
  }
  return v4;
}
