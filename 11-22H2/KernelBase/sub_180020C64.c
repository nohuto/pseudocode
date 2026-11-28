/*
 * XREFs of sub_180020C64 @ 0x180020C64
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 * Callees:
 *     sub_18001E708 @ 0x18001E708 (sub_18001E708.c)
 *     sub_180022FAC @ 0x180022FAC (sub_180022FAC.c)
 *     sub_180022FE8 @ 0x180022FE8 (sub_180022FE8.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 */

__int64 __fastcall sub_180020C64(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int v3; // eax
  unsigned int v4; // r8d
  __int64 v6; // r9
  _WORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r9

  v2 = (unsigned int)(*(_DWORD *)(a1 + 16) - 9);
  if ( !(_DWORD)v2 )
  {
    v3 = sub_180022FE8(v2, *(_QWORD *)(a1 + 8));
    if ( v3 )
      *(_DWORD *)(v6 + 20) |= 0x10000000u;
    else
      return (unsigned int)sub_180022FAC(v6, 47LL, 92LL);
    return v3;
  }
  if ( (_DWORD)v2 != 1 )
    return (unsigned int)sub_18001E708(a1);
  v7 = (_WORD *)sub_18002303C(v2, *(_QWORD *)(a1 + 8));
  if ( *v7 == 64 )
  {
    v9 = sub_18002303C(v8, v7 + 1);
    *(_QWORD *)(v10 + 8) = v9;
  }
  else
  {
    return 0;
  }
  return v4;
}
