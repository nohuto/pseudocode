/*
 * XREFs of NtfsForceProactiveScan @ 0x1C0214B14
 * Callers:
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C01780C0 (NtfsCorruptionHandling.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C0216098 (NtfsProcessAttachedCorruptions.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C0216E10 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C0217874 (NtfsTriggerSpotVerify.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02115F8 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0213024 (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C021623C (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C0216FCC (NtfsTestCorruptionLru.c)
 *     NtfsTriggerProactiveScan @ 0x1C02175A4 (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r9
  int v9; // [rsp+20h] [rbp-38h]
  unsigned int v10; // [rsp+28h] [rbp-30h]
  _BYTE v11[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)v12 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(v12, 2u, a2) < 0 )
    return NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 96), 0LL, v7);
  NtfsBuildCorruptionCtx_CallStack(v12, a3, 1, v7, v9, v10);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), v12);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 96), (unsigned int)v12, a4, (__int64)v11);
}
