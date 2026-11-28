/*
 * XREFs of NtfsCorruptLogPurgeRecords @ 0x1C020D8A8
 * Callers:
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0178090 (NtfsCorruptionHandling.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCorruptLogDecideCorruptionBatch @ 0x1C020CF00 (NtfsCorruptLogDecideCorruptionBatch.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C020D2C8 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCancelSpotVerifyTimer @ 0x1C021370C (NtfsCancelSpotVerifyTimer.c)
 *     NtfsSetSpotVerifyTimer @ 0x1C0216430 (NtfsSetSpotVerifyTimer.c)
 *     NtfsUntriggerProactiveScan @ 0x1C0217894 (NtfsUntriggerProactiveScan.c)
 */

__int64 __fastcall NtfsCorruptLogPurgeRecords(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        int a4,
        unsigned __int64 a5,
        _DWORD *a6)
{
  int v10; // r12d
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // r14
  int v16; // eax
  unsigned __int64 v17; // r15
  __int64 v18; // rcx
  int v19; // [rsp+28h] [rbp-50h]
  unsigned int v20; // [rsp+34h] [rbp-44h]

  v10 = 0;
  if ( !a2 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000080B, 0x431648u);
    return 3221227531LL;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 96LL);
  v13 = *(_QWORD *)(v12 + 176);
  v14 = 7144LL;
  if ( a2 != v13 )
    v14 = 7216LL;
  v15 = v12 + v14;
  if ( (*(_DWORD *)(v12 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x431658u);
    return 3221225634LL;
  }
  if ( a2 == v13 && a3 != 4 && a3 - 9 > 7
    || a2 == *(_QWORD *)(v12 + 184) && (a3 > 0xE || (v16 = 25216, !_bittest(&v16, a3))) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x431662u);
    return 3221225485LL;
  }
  ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 6880), 1u);
  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a2 + 176), a2, 0);
  if ( (*(_DWORD *)(a2 + 496) & 0x10000) == 0 )
  {
    if ( a3 == 14 )
    {
      v10 = *(_DWORD *)(v15 + 32);
      v17 = a5;
    }
    else
    {
      v19 = a4;
      v17 = a5;
      v20 = NtfsCorruptLogDecideCorruptionBatch(a1, a2, v15, a5, a3, v19);
      if ( (v20 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags
          && v20 < 0xFFFFFFED
          && v20 != -1073741802
          && v20 != -1073741807
          && v20 + 2147483643 > 1
          && v20 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v20, 0x43168Eu);
        }
        goto LABEL_42;
      }
    }
    v20 = NtfsCorruptLogDeleteRecords(a1, a2, v17, a6);
    if ( a2 == *(_QWORD *)(v12 + 176) )
    {
      if ( (*(_DWORD *)(v12 + 6992) & 8) != 0 )
        NtfsSetSpotVerifyTimer(v18, v12, dword_1C00A8028, 0, 1);
      else
        NtfsCancelSpotVerifyTimer(v18, v12);
      if ( a3 == 13 )
        NtfsUntriggerProactiveScan(a1, v12, &a5);
    }
    if ( v10 )
      *(_DWORD *)(v12 + 7388) = v10 + *(_DWORD *)(v12 + 7388) - *(_DWORD *)(v15 + 32);
    goto LABEL_42;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x431679u);
  v20 = -1073741202;
LABEL_42:
  NtfsReleaseFcbEx(a1, *(_QWORD *)(a2 + 176), 0);
  ExReleaseResourceLite((PERESOURCE)(v12 + 6880));
  if ( NtfsStatusDebugFlags
    && v20 != 294
    && v20
    && v20 - 298 > 1
    && v20 < 0xFFFFFFED
    && v20 != -1073741608
    && v20 != -1073741802
    && v20 != -1073741807
    && v20 + 2147483643 > 1
    && v20 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v20, 0x4316DEu);
  }
  return v20;
}
