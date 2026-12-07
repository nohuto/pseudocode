/*
 * XREFs of NtfsForceProactiveScan
 * Callers:
 *     NtfsCorruptionHandling
 *     NtfsDeleteFile
 *     NtfsDeleteReparsePoint
 *     NtfsMountVolume
 *     NtfsProcessAttachedCorruptions
 *     NtfsSpotVerifyExpiryWorker
 *     NtfsTriggerSpotVerify
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionSimple
 *     NtfsProcessPseudoCorruption
 *     NtfsTestCorruptionLru
 *     NtfsTriggerProactiveScan
 */

__int64 __fastcall NtfsForceProactiveScan(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r9
  int v9; // [rsp+20h] [rbp-38h]
  unsigned int v10; // [rsp+28h] [rbp-30h]
  char v11[8]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12[4]; // [rsp+38h] [rbp-20h] BYREF

  *(_OWORD *)v12 = 0LL;
  if ( (int)NtfsBuildCorruptionSimple(v12, 2u, a2) < 0 )
  {
    return NtfsTriggerProactiveScan(a1, *(_QWORD *)(a1 + 96), 0LL);
  }
  NtfsBuildCorruptionCtx_CallStack(v12, a3, 1, v7, v9, v10);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), (_DWORD **)v12);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 96), v12, a4, v11);
}
