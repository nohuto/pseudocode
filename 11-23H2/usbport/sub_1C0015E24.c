/*
 * XREFs of sub_1C0015E24 @ 0x1C0015E24
 * Callers:
 *     sub_1C00197AC @ 0x1C00197AC (sub_1C00197AC.c)
 *     sub_1C00397A4 @ 0x1C00397A4 (sub_1C00397A4.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0011F04 @ 0x1C0011F04 (sub_1C0011F04.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C00137A0 @ 0x1C00137A0 (sub_1C00137A0.c)
 *     sub_1C0013CB4 @ 0x1C0013CB4 (sub_1C0013CB4.c)
 *     sub_1C0013D88 @ 0x1C0013D88 (sub_1C0013D88.c)
 *     sub_1C00190BC @ 0x1C00190BC (sub_1C00190BC.c)
 */

char __fastcall sub_1C0015E24(_QWORD *Object, ULONG_PTR BugCheckParameter2, char a3)
{
  _QWORD *i; // rdi
  ULONG_PTR v7; // rcx
  ULONG_PTR v8; // rbx
  char result; // al
  __int64 v10; // rcx
  KIRQL v11; // al

  sub_1C00117B0(BugCheckParameter2, *(_DWORD *)BugCheckParameter2, 0x48766544u);
  for ( i = *(_QWORD **)(BugCheckParameter2 + 176); i != (_QWORD *)(BugCheckParameter2 + 176); i = (_QWORD *)*i )
  {
    sub_1C00117B0((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x48706950u);
    v7 = *(i - 1);
    if ( v7 != 235802126 )
    {
      v8 = sub_1C00117CC(v7);
      if ( a3 )
      {
        v11 = sub_1C00137A0((__int64)Object, 0LL);
        *(_DWORD *)(v8 + 32) |= 8u;
        sub_1C00123F0((__int64)Object, v11);
      }
      if ( (unsigned int)sub_1C0011F04((__int64)Object, v8) )
        sub_1C0013CB4(Object, v8);
    }
  }
  while ( 1 )
  {
    result = sub_1C0013D88((__int64)Object, BugCheckParameter2);
    if ( !result )
      break;
    sub_1C00190BC(v10, 100LL);
  }
  return result;
}
