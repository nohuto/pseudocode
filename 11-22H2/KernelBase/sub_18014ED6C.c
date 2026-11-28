/*
 * XREFs of sub_18014ED6C @ 0x18014ED6C
 * Callers:
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 * Callees:
 *     sub_180076B44 @ 0x180076B44 (sub_180076B44.c)
 */

__int64 __fastcall sub_18014ED6C(__int64 a1, int a2, __int64 a3)
{
  int v4; // eax

  if ( a1 != -2147483568 && (unsigned __int64)(a1 + 0x80000000LL) > 7 && a1 != -2147483552 )
    return 1010LL;
  if ( (a2 & 0x1000000) == 0 || !a3 )
    return 87LL;
  v4 = sub_180076B44(a1);
  return ((__int64 (__fastcall *)(_QWORD))*(&off_180380010 + 4 * v4))(0LL);
}
