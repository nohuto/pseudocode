/*
 * XREFs of sub_1800D64BC @ 0x1800D64BC
 * Callers:
 *     sub_1800E5764 @ 0x1800E5764 (sub_1800E5764.c)
 * Callees:
 *     sub_1800E53CC @ 0x1800E53CC (sub_1800E53CC.c)
 *     sub_1800E770C @ 0x1800E770C (sub_1800E770C.c)
 *     sub_1800E7764 @ 0x1800E7764 (sub_1800E7764.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

__int64 __fastcall sub_1800D64BC(__int64 a1, size_t a2, __int64 a3, const void *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  _BYTE *v11; // rax
  _BYTE *v12; // r14

  v4 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    sub_1800E53CC();
  v8 = *(_QWORD *)(a1 + 24);
  v9 = a2 | 0xF;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v10 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    {
      v4 = v10 + v8;
      if ( v9 >= v10 + v8 )
        v4 = v9;
    }
  }
  v11 = (_BYTE *)sub_1800E770C(v4 + 1);
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)(a1 + 24) = v4;
  v12 = v11;
  memcpy(v11, a4, a2);
  v12[a2] = 0;
  if ( v8 >= 0x10 )
    sub_1800E7764(*(PVOID *)a1);
  *(_QWORD *)a1 = v12;
  return a1;
}
