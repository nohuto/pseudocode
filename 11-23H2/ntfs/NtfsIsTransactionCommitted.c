/*
 * XREFs of NtfsIsTransactionCommitted @ 0x1C00C9A00
 * Callers:
 *     AnalysisPass @ 0x1C0256A38 (AnalysisPass.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C0156120 (NtfsCheckLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C01562C0 (LfsReadNextLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C0159A14 (LfsTerminateLogQuery.c)
 *     LfsReadLogRecord @ 0x1C0159B38 (LfsReadLogRecord.c)
 *     NtfsAttachCorruptionSimple @ 0x1C020F430 (NtfsAttachCorruptionSimple.c)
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
  LfsReadLogRecord(v6, v13, 3LL, v12, a1 + 448);
  while ( (unsigned __int8)LfsReadNextLogRecord(v6, v12, (__int64 *)va, a1 + 448) )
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
                             a1 + 448) )
    {
      NtfsAttachCorruptionSimple(a1, 1, 2050, 1972651, 0, v11);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x282001E19ABLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x1E19ABu);
      NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1972651LL);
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
