/*
 * XREFs of NtfsInitializeReparsePointIndex
 * Callers:
 *     NtfsInitializeReparseFile
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsReleaseFcbEx
 *     NtOfsCreateIndex
 */

void __fastcall NtfsInitializeReparsePointIndex(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-48h]
  int v8; // [rsp+38h] [rbp-30h]
  UNICODE_STRING v9; // [rsp+50h] [rbp-18h] BYREF

  *(_QWORD *)&v9.Length = 393220LL;
  v9.Buffer = L"$R";
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  NtOfsCreateIndex(a1, a2, &v9, v6, v7, 0x13u, (__int64)NtOfsCollateUlongs, v8, (__int64 *)(a3 + 152));
  NtfsReleaseFcbEx((__int64)a1, a2, 0);
}
