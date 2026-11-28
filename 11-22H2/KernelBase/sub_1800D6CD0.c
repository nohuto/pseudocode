/*
 * XREFs of sub_1800D6CD0 @ 0x1800D6CD0
 * Callers:
 *     sub_1800E3224 @ 0x1800E3224 (sub_1800E3224.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 */

_QWORD *__fastcall sub_1800D6CD0(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // r8
  __int64 v5; // rax
  _QWORD *result; // rax
  _DWORD *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  sub_18000EB5C(96LL, &v7);
  v4 = v7;
  if ( v7 )
  {
    *v7 = *(_DWORD *)a2;
    *((_BYTE *)v4 + 4) = *(_BYTE *)(a2 + 4);
    *((_BYTE *)v4 + 5) = *(_BYTE *)(a2 + 5);
    v4[2] = *(_DWORD *)(a2 + 8);
    *(_OWORD *)(v4 + 3) = *(_OWORD *)(a2 + 12);
    *((_QWORD *)v4 + 4) = *(_QWORD *)(a2 + 32);
    v4[10] = *(_DWORD *)(a2 + 40);
    *((_QWORD *)v4 + 6) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 48) = 0LL;
    v4[14] = *(_DWORD *)(a2 + 56);
    v4[15] = *(_DWORD *)(a2 + 60);
    v4[16] = *(_DWORD *)(a2 + 64);
    *((_QWORD *)v4 + 9) = *(_QWORD *)(a2 + 72);
    v5 = *(_QWORD *)(a2 + 80);
    *(_QWORD *)(a2 + 72) = 0LL;
    *((_QWORD *)v4 + 10) = v5;
    *(_QWORD *)(a2 + 80) = 0LL;
    v4[22] = *(_DWORD *)(a2 + 88);
  }
  result = a1;
  *a1 = v4;
  return result;
}
