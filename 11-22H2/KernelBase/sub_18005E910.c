/*
 * XREFs of sub_18005E910 @ 0x18005E910
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005E970 @ 0x18005E970 (sub_18005E970.c)
 */

ULONG __fastcall sub_18005E910(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS v3; // eax
  int v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h]
  void *v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  __int128 v9; // [rsp+50h] [rbp-18h]

  v5 = 48;
  v6 = 0LL;
  v8 = 64;
  v7 = &unk_1801B6558;
  v9 = 0LL;
  v3 = sub_18005E970(a3, a2, &v5, 0LL, 0LL);
  return RtlNtStatusToDosError(v3);
}
