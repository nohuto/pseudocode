/*
 * XREFs of BasepQueryDeviceCharacteristics @ 0x1800FD984
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall BasepQueryDeviceCharacteristics(void *a1, _DWORD *a2)
{
  NTSTATUS v3; // eax
  _IO_STATUS_BLOCK v5; // [rsp+30h] [rbp-18h] BYREF
  __int64 v6; // [rsp+60h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = 0LL;
  v3 = NtQueryVolumeInformationFile(a1, &v5, &v6, 8u, FileFsDeviceInformation);
  if ( v3 >= 0 )
    *a2 = HIDWORD(v6);
  return v3 >= 0;
}
