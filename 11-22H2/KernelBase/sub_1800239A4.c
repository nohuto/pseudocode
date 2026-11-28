/*
 * XREFs of sub_1800239A4 @ 0x1800239A4
 * Callers:
 *     sub_1800208D8 @ 0x1800208D8 (sub_1800208D8.c)
 * Callees:
 *     sub_1800048B0 @ 0x1800048B0 (sub_1800048B0.c)
 *     sub_18002303C @ 0x18002303C (sub_18002303C.c)
 *     sub_180023A70 @ 0x180023A70 (sub_180023A70.c)
 *     sub_1800240D0 @ 0x1800240D0 (sub_1800240D0.c)
 *     sub_180081204 @ 0x180081204 (sub_180081204.c)
 */

__int64 __fastcall sub_1800239A4(__int64 a1, _DWORD *a2)
{
  int v4; // ecx
  _DWORD *v5; // rsi
  _WORD *v6; // rdi
  int v7; // r8d
  int v8; // r14d
  __int64 result; // rax
  _WORD *v10; // [rsp+70h] [rbp+8h] BYREF
  int v11; // [rsp+80h] [rbp+18h] BYREF

  v10 = sub_18002303C(a1, *(_WORD **)(a1 + 8));
  v5 = a2 + 1;
  v6 = v10;
  if ( v7 )
    a2[2] = *v5;
  if ( (*(_BYTE *)(a1 + 20) & 1) != 0 )
  {
    *(_QWORD *)(a1 + 8) = sub_180081204(v4, (_DWORD)v6, (_DWORD)a2, 0, 0, 0, 0);
LABEL_10:
    result = (unsigned int)a2[3];
    if ( (_DWORD)result )
    {
      a2[3] = 0;
      *v5 = result;
    }
    return result;
  }
  v8 = 1;
  v11 = 1;
  do
  {
    if ( *(_DWORD *)(a1 + 28) && (result = sub_1800240D0(a1, &v10), (_DWORD)result) )
    {
      if ( (_DWORD)result == 2 )
        result = sub_1800048B0(a2, 1);
      v6 = v10;
    }
    else
    {
      result = sub_180023A70(a1, v6, a2, &v11);
      v8 = v11;
      v6 = (_WORD *)result;
      v10 = (_WORD *)result;
    }
  }
  while ( v8 );
  *(_QWORD *)(a1 + 8) = v6;
  if ( !*v6 )
    goto LABEL_10;
  return result;
}
