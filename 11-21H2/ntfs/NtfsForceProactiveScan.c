/*
 * XREFs of NtfsForceProactiveScan @ 0x1C020B280
 * Callers:
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C020C7E0 (NtfsProcessAttachedCorruptions.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C020D550 (NtfsSpotVerifyExpiryWorker.c)
 *     NtfsTriggerSpotVerify @ 0x1C020DF98 (NtfsTriggerSpotVerify.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0207E48 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0209870 (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C020C98C (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C020D70C (NtfsTestCorruptionLru.c)
 *     NtfsTriggerProactiveScan @ 0x1C020DCCC (NtfsTriggerProactiveScan.c)
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r9
  _BYTE v9[8]; // [rsp+30h] [rbp-28h] BYREF
  _OWORD v10[2]; // [rsp+38h] [rbp-20h] BYREF

  v10[0] = 0LL;
  if ( (int)NtfsBuildCorruptionSimple((__int64 *)v10, 2u, a2) < 0 )
    return NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 96), 0LL, v7);
  NtfsBuildCorruptionCtx_CallStack((char **)v10, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), v10);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 96), (unsigned int)v10, a4, (__int64)v9);
}
