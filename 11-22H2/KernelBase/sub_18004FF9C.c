/*
 * XREFs of sub_18004FF9C @ 0x18004FF9C
 * Callers:
 *     sub_180050104 @ 0x180050104 (sub_180050104.c)
 *     sub_18012E294 @ 0x18012E294 (sub_18012E294.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004FF9C(void *a1)
{
  unsigned int v1; // ebx
  _IO_STATUS_BLOCK v3; // [rsp+30h] [rbp-18h] BYREF
  __int64 v4; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  HIDWORD(v4) = 0;
  if ( NtQueryVolumeInformationFile(a1, &v3, &v4, 8u, FileFsDeviceInformation) >= 0 )
    return (v4 & 0x1000000000LL) != 0;
  return v1;
}
