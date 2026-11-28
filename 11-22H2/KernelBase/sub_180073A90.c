/*
 * XREFs of sub_180073A90 @ 0x180073A90
 * Callers:
 *     sub_180073948 @ 0x180073948 (sub_180073948.c)
 *     sub_1800739D4 @ 0x1800739D4 (sub_1800739D4.c)
 *     sub_1801383F0 @ 0x1801383F0 (sub_1801383F0.c)
 * Callees:
 *     sub_18008A718 @ 0x18008A718 (sub_18008A718.c)
 */

__int64 __fastcall sub_180073A90(_QWORD *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = a1[22];
  a1[22] = 0LL;
  if ( v2 )
    result = sub_18008A718();
  v3 = a1[14];
  a1[14] = 0LL;
  if ( v3 )
    result = sub_18008A718();
  v4 = a1[6];
  a1[6] = 0LL;
  if ( v4 )
    return sub_18008A718();
  return result;
}
