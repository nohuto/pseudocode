/*
 * XREFs of FsLibPrintByteSize @ 0x1C0033708
 * Callers:
 *     NtfsSendCachedRunsStatEvent @ 0x1C019A568 (NtfsSendCachedRunsStatEvent.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C019B6E0 (NtfsDiskSpaceUsageWorker.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0033980 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall FsLibPrintByteSize(__int64 a1, wchar_t *a2)
{
  unsigned int v4; // r8d
  __int64 i; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  NTSTATUS result; // eax
  _QWORD v10[10]; // [rsp+40h] [rbp-68h]

  v10[0] = L"Bytes";
  v4 = 0;
  v10[1] = L"KB";
  v10[2] = L"MB";
  v10[3] = L"GB";
  v10[4] = L"TB";
  v10[5] = L"PB";
  v10[6] = L"EB";
  v10[7] = L"ZB";
  v10[8] = L"YB";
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
  v6 = i / 100;
  v7 = i % 100;
  if ( v4 >= 8 )
    v4 = 8;
  v8 = v10[v4];
  if ( v7 <= 0 )
    result = RtlStringCchPrintfW(a2, 0x14uLL, L"%I64d %s", v6, v8);
  else
    result = RtlStringCchPrintfW(a2, 0x14uLL, L"%I64d.%0.*I64d %s", v6, 2, v7, v8);
  if ( result < 0 )
    *a2 = 0;
  return result;
}
