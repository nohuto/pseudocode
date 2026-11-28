/*
 * XREFs of NtfsInitializeReparsePointIndex @ 0x1C01A21E0
 * Callers:
 *     NtfsInitializeReparseFile @ 0x1C01A1FC4 (NtfsInitializeReparseFile.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtOfsCreateIndex @ 0x1C01A2B68 (NtOfsCreateIndex.c)
 */

void __fastcall NtfsInitializeReparsePointIndex(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // [rsp+20h] [rbp-48h]
  int v7; // [rsp+38h] [rbp-30h]
  _QWORD v8[2]; // [rsp+50h] [rbp-18h] BYREF

  v8[0] = 393220LL;
  v8[1] = L"$R";
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  NtOfsCreateIndex(a1, a2, (int)v8, v6, 19, (__int64)NtOfsCollateUlongs, v7, a3 + 152);
  NtfsReleaseFcbEx(a1, a2, 0);
}
