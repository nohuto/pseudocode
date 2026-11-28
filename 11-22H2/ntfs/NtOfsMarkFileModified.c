/*
 * XREFs of NtOfsMarkFileModified @ 0x1C01E03F8
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0014F20 (NtfsSetDesiredStorageClass.c)
 *     NtfsClearDesiredStorageClass @ 0x1C00527EC (NtfsClearDesiredStorageClass.c)
 *     EfsResetStreamTransition @ 0x1C006CFE0 (EfsResetStreamTransition.c)
 *     EfsSetStreamTransition @ 0x1C02A5950 (EfsSetStreamTransition.c)
 *     EfsDeleteEfsData @ 0x1C02A89B4 (EfsDeleteEfsData.c)
 *     EfsEncryptDir @ 0x1C02A8AA8 (EfsEncryptDir.c)
 *     EfsEncryptFile @ 0x1C02A8C30 (EfsEncryptFile.c)
 *     EfsModifyEfsState @ 0x1C02A940C (EfsModifyEfsState.c)
 *     SetEfsData @ 0x1C02ABCC4 (SetEfsData.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00EC50C (NtfsUpdateFcbTimestamps.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtOfsMarkFileModified(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, a4, 0, 0LL, 0LL, 0LL);
  if ( (a4 & 0x40000) != 0 )
    NtfsUpdateFcbTimestamps(a2, 0x80000000);
  NtfsReleaseFcbEx(a1, a2, 0);
}
