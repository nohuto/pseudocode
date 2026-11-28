/*
 * XREFs of sub_1800E59E8 @ 0x1800E59E8
 * Callers:
 *     sub_1800BB810 @ 0x1800BB810 (sub_1800BB810.c)
 *     sub_1800BB92C @ 0x1800BB92C (sub_1800BB92C.c)
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 *     sub_1800E34FC @ 0x1800E34FC (sub_1800E34FC.c)
 *     sub_1800E38FC @ 0x1800E38FC (sub_1800E38FC.c)
 *     sub_1800E3A58 @ 0x1800E3A58 (sub_1800E3A58.c)
 *     sub_1800E3F94 @ 0x1800E3F94 (sub_1800E3F94.c)
 *     sub_1800E4294 @ 0x1800E4294 (sub_1800E4294.c)
 * Callees:
 *     sub_1800681E8 @ 0x1800681E8 (sub_1800681E8.c)
 *     sub_18006CCA8 @ 0x18006CCA8 (sub_18006CCA8.c)
 *     sub_1800E5418 @ 0x1800E5418 (sub_1800E5418.c)
 *     sub_1800E5A8C @ 0x1800E5A8C (sub_1800E5A8C.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 */

_QWORD *__fastcall sub_1800E59E8(_QWORD *a1, __int64 a2, __int16 a3, _DWORD *a4)
{
  _QWORD *v8; // rax
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  if ( a2 )
  {
    if ( sub_1800E5418(dword_180384538) && (a3 & 0x4000) != 0 )
    {
      *a4 |= 0x1000u;
      sub_1800E5A8C(a1, a2);
    }
    else
    {
      v8 = sub_18006CCA8(&P, a2, -1LL);
      sub_1800681E8(a1, v8);
      if ( P )
        sub_1800E7764(P);
    }
    if ( !*a1 )
      *a4 |= 0x100000u;
  }
  return a1;
}
