/*
 * XREFs of NtfsRepairRedirect @ 0x1C0265460
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C025BC4C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C025DE30 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F07C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C025FCC0 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0260BC0 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairClearInUse @ 0x1C0261C38 (NtfsRepairClearInUse.c)
 *     NtfsRepairDeleteAttribute @ 0x1C0261E84 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairFirstFreeByte @ 0x1C0262E7C (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairItem @ 0x1C026302C (NtfsRepairItem.c)
 *     NtfsRepairSegmentNumber @ 0x1C02655D8 (NtfsRepairSegmentNumber.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C026757C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0267E64 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixScb @ 0x1C02695AC (NtfsVerifyAndFixScb.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildCorruptionCtx_SelfHealingResult @ 0x1C0211994 (NtfsBuildCorruptionCtx_SelfHealingResult.c)
 *     NtfsSpotFixCorruption @ 0x1C021662C (NtfsSpotFixCorruption.c)
 *     NtfsVerifyCorruption @ 0x1C0217B38 (NtfsVerifyCorruption.c)
 */

__int64 __fastcall NtfsRepairRedirect(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  _OWORD *v4; // rbx
  __int16 v8; // cx
  int fixed; // ebx
  unsigned int v10; // r8d

  v4 = (_OWORD *)(a2 + 96);
  NtfsBuildCorruptionCtx_SelfHealingResult((__int64 *)(a2 + 96), a3[10], a3[11], a3[12], a3[13]);
  v8 = *(_WORD *)(*(_QWORD *)v4 + 2LL);
  if ( (v8 & 2) != 0 )
  {
    fixed = NtfsVerifyCorruption(a1, *(_QWORD *)(a1 + 96), v4, (_QWORD *)(a2 + 128));
    if ( fixed >= 0 )
    {
      fixed = 1073743879;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3030431;
        goto LABEL_11;
      }
    }
  }
  else
  {
    if ( (v8 & 4) == 0 )
    {
      fixed = -1073739768;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_12;
      v10 = 3030405;
      goto LABEL_11;
    }
    fixed = NtfsSpotFixCorruption(a1, *(_QWORD *)(a1 + 96), v4, (_QWORD *)(a2 + 128));
    if ( fixed >= 0 )
    {
      fixed = 1073743879;
      if ( NtfsStatusDebugFlags )
      {
        v10 = 3030396;
LABEL_11:
        NtfsStatusTraceAndDebugInternal(0LL, fixed, v10);
      }
    }
  }
LABEL_12:
  *(_DWORD *)(a2 + 16) |= 0x8000u;
  if ( !a4 )
  {
    if ( NtfsStatusDebugFlags
      && fixed != 294
      && fixed
      && (unsigned int)(fixed - 298) > 1
      && (unsigned int)fixed < 0xFFFFFFED
      && fixed != -1073741608
      && fixed != -1073741802
      && fixed != -1073741807
      && (unsigned int)(fixed + 2147483643) > 1
      && fixed != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, fixed, 0x2E3DABu);
    }
    NtfsRaiseStatusInternal(a1, fixed, 0, 0, 3030443LL);
  }
  return (unsigned int)fixed;
}
