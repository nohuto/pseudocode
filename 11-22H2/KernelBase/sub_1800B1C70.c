/*
 * XREFs of sub_1800B1C70 @ 0x1800B1C70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18005E970 @ 0x18005E970 (sub_18005E970.c)
 */

ULONG __fastcall sub_1800B1C70(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v3; // eax
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  void *v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-20h]
  __int128 v8; // [rsp+50h] [rbp-18h]

  LODWORD(v5) = 48;
  *((_QWORD *)&v5 + 1) = 0LL;
  v7 = 64;
  v6 = &unk_1801B6608;
  v8 = 0LL;
  v3 = sub_18005E970(a3, a2, &v5, 0, 0LL);
  return RtlNtStatusToDosError(v3);
}
