/*
 * XREFs of IoPerfPrintByteSizeW @ 0x1C01B7688
 * Callers:
 *     NtfsSendCachedRunsStatEvent @ 0x1C01B5D14 (NtfsSendCachedRunsStatEvent.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01B6E70 (NtfsDiskSpaceUsageWorker.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1C0034ED0 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall IoPerfPrintByteSizeW(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v4; // r10d
  __int64 i; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  NTSTATUS result; // eax
  _QWORD v9[10]; // [rsp+40h] [rbp-68h]

  v9[0] = L"Bytes";
  v4 = 0;
  v9[1] = L"KB";
  v9[2] = L"MB";
  v9[3] = L"GB";
  v9[4] = L"TB";
  v9[5] = L"PB";
  v9[6] = L"EB";
  v9[7] = L"ZB";
  v9[8] = L"YB";
  while ( a1 > 0x147AE147AE147AELL && v4 < 9 )
  {
    a1 = (a1 + 1023) / 1024;
    ++v4;
  }
  for ( i = 100 * a1; i > 102400; i = (i + 1023) / 1024 )
  {
    if ( v4 >= 9 )
      break;
    ++v4;
  }
  v6 = i / 100 + i;
  v7 = i - 100 * v6;
  if ( v4 >= 8 )
    v4 = 8;
  if ( v7 <= 0 )
    result = RtlStringCchPrintfW(a2, 0x14uLL, (size_t *)L"%I64d %s", v6, v9[v4]);
  else
    result = RtlStringCchPrintfW(a2, 0x14uLL, (size_t *)L"%I64d.%0.*I64d %s", v6, 2, v7, v9[v4]);
  if ( result < 0 )
    *a2 = 0;
  return result;
}
