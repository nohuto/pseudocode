/*
 * XREFs of NtfsForceFullChkdsk @ 0x1C020B1E4
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C020C7E0 (NtfsProcessAttachedCorruptions.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C02943A8 (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C0207E48 (NtfsBuildCorruptionCtx_CallStack.c)
 *     NtfsBuildCorruptionSimple @ 0x1C0209870 (NtfsBuildCorruptionSimple.c)
 *     NtfsProcessPseudoCorruption @ 0x1C020C98C (NtfsProcessPseudoCorruption.c)
 *     NtfsTestCorruptionLru @ 0x1C020D70C (NtfsTestCorruptionLru.c)
 *     NtfsTriggerFullChkdsk @ 0x1C020DAA8 (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsForceFullChkdsk(__int64 a1, unsigned __int16 a2, __int64 a3, int a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  _BYTE v10[8]; // [rsp+30h] [rbp-28h] BYREF
  _OWORD v11[2]; // [rsp+38h] [rbp-20h] BYREF

  v11[0] = 0LL;
  if ( (int)NtfsBuildCorruptionSimple((__int64 *)v11, 1u, a2) < 0 )
    return NtfsTriggerFullChkdsk(a1, *(_QWORD *)(a1 + 96), v7, v8);
  NtfsBuildCorruptionCtx_CallStack((char **)v11, a3, 1);
  NtfsTestCorruptionLru(*(_QWORD *)(a1 + 96), v11);
  return NtfsProcessPseudoCorruption(a1, *(_QWORD *)(a1 + 96), (unsigned int)v11, a4, (__int64)v10);
}
