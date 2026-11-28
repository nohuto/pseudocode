/*
 * XREFs of FsLibPrintTimeInterval @ 0x1C003388C
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     FsLibIoPerfSummarizeIoTypeData @ 0x1C0171630 (FsLibIoPerfSummarizeIoTypeData.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0171BCC (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     FsLibInitializeIoPerf @ 0x1C02A6DE8 (FsLibInitializeIoPerf.c)
 * Callees:
 *     RtlStringCchPrintfW @ 0x1C0033980 (RtlStringCchPrintfW.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall FsLibPrintTimeInterval(__int64 a1, unsigned int a2, wchar_t *a3)
{
  __int64 v5; // r8
  __int64 v6; // r10
  __int64 *v7; // r9
  __int64 v8; // rcx
  _QWORD v10[4]; // [rsp+30h] [rbp-58h]
  _OWORD v11[2]; // [rsp+50h] [rbp-38h] BYREF

  v10[0] = L"ns";
  v10[1] = L"us";
  v10[2] = L"ms";
  v10[3] = L"s";
  v5 = a2;
  v6 = a1;
  v11[0] = _mm_load_si128((const __m128i *)&_xmm);
  v11[1] = _mm_load_si128((const __m128i *)&_xmm);
  if ( a2 < 3 )
  {
    v7 = (__int64 *)v11 + a2;
    do
    {
      v8 = *v7;
      if ( v6 < *v7 )
        break;
      v5 = (unsigned int)(v5 + 1);
      ++v7;
      v6 /= v8;
    }
    while ( (unsigned int)v5 < 3 );
  }
  if ( RtlStringCchPrintfW(a3, 0x32uLL, L"%lld %s", v6, v10[v5]) < 0 )
    return RtlStringCchPrintfW(a3, 0x32uLL, L"%lld", a1);
  else
    return 0;
}
