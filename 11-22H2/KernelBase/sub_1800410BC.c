/*
 * XREFs of sub_1800410BC @ 0x1800410BC
 * Callers:
 *     sub_18003BB90 @ 0x18003BB90 (sub_18003BB90.c)
 *     sub_1800411C8 @ 0x1800411C8 (sub_1800411C8.c)
 *     sub_18004B244 @ 0x18004B244 (sub_18004B244.c)
 * Callees:
 *     sub_18000474C @ 0x18000474C (sub_18000474C.c)
 *     sub_18003BC18 @ 0x18003BC18 (sub_18003BC18.c)
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_180040A60 @ 0x180040A60 (sub_180040A60.c)
 *     sub_180040E88 @ 0x180040E88 (sub_180040E88.c)
 *     sub_180041154 @ 0x180041154 (sub_180041154.c)
 */

__int64 __fastcall sub_1800410BC(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi
  unsigned int *v3; // rax
  __int64 v4; // r8
  unsigned int v5; // ebx
  _WORD *v6; // rax

  v1 = a1;
  if ( (a1 & 0xFFF00000) != 0 )
    return 0LL;
  v2 = 0LL;
  if ( byte_180381F88 )
    return 0LL;
  v3 = (unsigned int *)sub_180041154(a1);
  if ( v3 )
  {
    if ( (_WORD)v1 == 127 )
      return sub_180040A60(v3, v1, v4, 0LL);
    v5 = HIWORD(v1);
    if ( (v5 & 0xF) == 0 )
    {
      v6 = (_WORD *)(qword_180383630 + 2LL * *v3 + 2);
      return sub_180040294((__int64)v6, 0);
    }
    v6 = (_WORD *)sub_18000474C(qword_180383630, v3[54], (v5 & 0xF) - 1);
    if ( v6 && *v6 )
      return sub_180040294((__int64)v6, 0);
    return 0LL;
  }
  if ( (unsigned int)sub_180040E88() )
    return sub_18003BC18(v1);
  return v2;
}
