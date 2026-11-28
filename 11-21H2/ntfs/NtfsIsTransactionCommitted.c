/*
 * XREFs of NtfsIsTransactionCommitted @ 0x1C0037F8C
 * Callers:
 *     AnalysisPass @ 0x1C024EEFC (AnalysisPass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C0180300 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C0180A44 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C0183B9C (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0183F7C (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 */

char NtfsIsTransactionCommitted(__int64 a1, __int64 a2, int a3, ...)
{
  __int64 v6; // r14
  char v7; // di
  int v8; // ebx
  _WORD *v9; // r8
  int v11; // [rsp+28h] [rbp-B0h]
  _QWORD v12[19]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v13; // [rsp+F8h] [rbp+20h] BYREF
  va_list va; // [rsp+F8h] [rbp+20h]
  va_list va1; // [rsp+100h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v13 = va_arg(va1, _QWORD);
  memset(v12, 0, 0x58uLL);
  v6 = *(_QWORD *)(a2 + 232);
  v7 = 0;
  LfsReadLogRecord(v6, v13, 3LL, v12, a1 + 440);
  while ( (unsigned __int8)LfsReadNextLogRecord(v6, v12, (__int64 *)va, a1 + 440) )
  {
    v8 = HIDWORD(v12[7]);
    if ( !(unsigned __int8)NtfsCheckLogRecord(
                             a2,
                             (unsigned int)v12,
                             v12[9],
                             v12[8],
                             HIDWORD(v12[7]),
                             **(unsigned __int16 **)(a2 + 1272),
                             *(_WORD *)(*(_QWORD *)(a2 + 1272) + 6LL),
                             a1 + 440) )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1972605, 0, v11);
      NtfsAttachRepairInfoPriv(a1, 0LL, 0LL, 0x282001E197DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E197Du);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972605LL);
    }
    if ( LODWORD(v12[7]) == 1 && v8 == a3 && *v9 == 27 )
    {
      v7 = 1;
      break;
    }
  }
  LfsTerminateLogQuery(v6, v12);
  return v7;
}
