/*
 * XREFs of FsLibIoFailureResetTable @ 0x1C015C110
 * Callers:
 *     FsLibIoFailureSummarizeTable @ 0x1C00C9FB0 (FsLibIoFailureSummarizeTable.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C015C008 (NtfsDeletePerVolumeTelemetry.c)
 * Callees:
 *     memset @ 0x1C0038780 (memset.c)
 */

void *__fastcall FsLibIoFailureResetTable(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rsi
  void *result; // rax

  if ( a1 && *(_QWORD *)a1 )
  {
    v2 = 0LL;
    v3 = 64LL;
    do
    {
      RtlFreeUnicodeString((PUNICODE_STRING)(v2 + *(_QWORD *)a1 + 40LL));
      RtlFreeUnicodeString((PUNICODE_STRING)(v2 + *(_QWORD *)a1 + 24LL));
      result = memset((void *)(v2 + *(_QWORD *)a1), 0, 0x58uLL);
      v2 += 88LL;
      --v3;
    }
    while ( v3 );
    *(_DWORD *)(a1 + 40) = 0;
    *(_DWORD *)(a1 + 20) = 0;
    *(_DWORD *)(a1 + 8) = 0;
    *(_DWORD *)(a1 + 12) = 0;
    *(_DWORD *)(a1 + 16) = 0;
  }
  return result;
}
