/*
 * XREFs of NtfsRaiseLastFlushError @ 0x1C0056CF8
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C00D3C4C (LfsQueryLogFileInformation.c)
 */

void __fastcall __noreturn NtfsRaiseLastFlushError(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4[4]; // [rsp+30h] [rbp-78h] BYREF
  unsigned int v5[20]; // [rsp+40h] [rbp-68h] BYREF

  memset(v5, 0, sizeof(v5));
  v2 = *(_QWORD *)(a1 + 96);
  v4[0] = 80;
  LfsQueryLogFileInformation(*(_QWORD *)(v2 + 232), v5, v4);
  v3 = v5[17];
  if ( NtfsStatusDebugFlags
    && v5[17] != 294
    && v5[17]
    && v5[17] - 298 > 1
    && v5[17] < 0xFFFFFFED
    && v5[17] != -1073741608
    && v5[17] != -1073741802
    && v5[17] != -1073741807
    && v5[17] + 2147483643 > 1
    && v5[17] != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v5[17], 0x1611EAu);
  }
  NtfsRaiseStatusInternal(a1, v3, 0, 0, 1446378LL);
}
