/*
 * XREFs of sub_1800030A4 @ 0x1800030A4
 * Callers:
 *     sub_180002590 @ 0x180002590 (sub_180002590.c)
 * Callees:
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 */

__int64 __fastcall sub_1800030A4(__int64 *a1, __int64 a2)
{
  __int64 v2; // rbx
  ULONG v5; // eax
  __int64 v6; // rcx
  int v7; // edx
  unsigned int StringForCondition; // ebx
  __int64 v10; // [rsp+48h] [rbp-20h] BYREF
  char v11; // [rsp+50h] [rbp-18h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *a1;
  RtlSetLastWin32Error(0);
  v5 = RtlLengthSid((PSID)(v2 + 8));
  v6 = *a1;
  v7 = *(unsigned __int16 *)(*a1 + 2);
  v10 = 0LL;
  v11 = 1;
  StringForCondition = LocalGetStringForCondition(v5 + v6 + 8, v7 - v5 - 8, &v10, 0LL, 0LL, 0LL, 0);
  if ( v11 )
    sub_180024FB8(a2, v10);
  if ( StringForCondition )
    return sub_180012D84(
             retaddr,
             47LL,
             "onecore\\base\\appmodel\\runtime\\src\\packagelocation.cpp",
             StringForCondition);
  else
    return 0LL;
}
