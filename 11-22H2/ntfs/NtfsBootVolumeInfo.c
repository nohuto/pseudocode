/*
 * XREFs of NtfsBootVolumeInfo @ 0x1C00CA1FC
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x1C01B6E70 (NtfsDiskSpaceUsageWorker.c)
 * Callees:
 *     NtfsSetDWordValueKey @ 0x1C024FA1C (NtfsSetDWordValueKey.c)
 */

__int64 __fastcall NtfsBootVolumeInfo(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  _DWORD v5[2]; // [rsp+20h] [rbp-30h] BYREF
  const wchar_t *v6; // [rsp+28h] [rbp-28h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF
  _UNICODE_STRING v8; // [rsp+40h] [rbp-10h] BYREF

  v5[1] = 0;
  LODWORD(v2) = -1;
  DestinationString = 0LL;
  v8 = 0LL;
  if ( a1 < 0x10000000000000LL )
    v3 = a1 / 0x100000;
  else
    LODWORD(v3) = -1;
  if ( a2 < 0x10000000000000LL )
    v2 = a2 / 0x100000;
  v5[0] = 9568400;
  v6 = L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\StorageSense";
  RtlInitUnicodeString(&DestinationString, L"BootVolTotalCap");
  NtfsSetDWordValueKey(v5, &DestinationString, (unsigned int)v3);
  RtlInitUnicodeString(&v8, L"BootVolFreeCap");
  return NtfsSetDWordValueKey(v5, &v8, (unsigned int)v2);
}
