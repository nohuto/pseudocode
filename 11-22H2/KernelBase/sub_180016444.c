/*
 * XREFs of sub_180016444 @ 0x180016444
 * Callers:
 *     sub_1800163BC @ 0x1800163BC (sub_1800163BC.c)
 * Callees:
 *     sub_180082878 @ 0x180082878 (sub_180082878.c)
 */

__int64 __fastcall sub_180016444(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = qword_1803838F8;
  if ( !*(_QWORD *)(qword_1803838F8 + 8) )
  {
    v3 = *(_QWORD *)qword_1803838F8;
    v4 = 0LL;
    if ( (int)sub_180082878(v3, &v4) >= 0 && !*(_QWORD *)(v1 + 8) )
      *(_QWORD *)(v1 + 8) = v4;
  }
  return (*(_QWORD *)(v1 + 8) + 32LL) & -(__int64)(*(_QWORD *)(v1 + 8) != 0LL);
}
