/*
 * XREFs of sub_18001E708 @ 0x18001E708
 * Callers:
 *     sub_180020C64 @ 0x180020C64 (sub_180020C64.c)
 * Callees:
 *     sub_180022FAC @ 0x180022FAC (sub_180022FAC.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 */

__int64 __fastcall sub_18001E708(__int64 a1)
{
  __int64 v1; // rcx
  unsigned int v2; // r10d
  __int64 v3; // r11
  _WORD *v5; // rax
  __int16 v6; // r8

  if ( (unsigned int)sub_180022FAC(a1, 47LL, 92LL) )
  {
    v5 = (_WORD *)sub_18002303C(v1, *(_QWORD *)(v3 + 8) + 2LL);
    if ( *v5 == 47 || *v5 == v6 )
      return 1;
  }
  return v2;
}
