/*
 * XREFs of NtfsInitializeReparsePointIndex @ 0x1C01A4050
 * Callers:
 *     NtfsInitializeReparseFile @ 0x1C01A3AB4 (NtfsInitializeReparseFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtOfsCreateIndex @ 0x1C01A4AD0 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeReparsePointIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+38h] [rbp-30h]

  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtOfsCreateIndex(a1, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 152);
  NtfsReleaseFcbEx(a1, a2, 0);
}
