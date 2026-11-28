/*
 * XREFs of sub_1800D6C40 @ 0x1800D6C40
 * Callers:
 *     sub_1800BB92C @ 0x1800BB92C (sub_1800BB92C.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     memset @ 0x1800F32EF (memset.c)
 */

_QWORD *__fastcall sub_1800D6C40(_QWORD *a1)
{
  char *v2; // rbx
  _QWORD *result; // rax
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  sub_18000EB5C(96LL, &v4);
  v2 = (char *)v4;
  if ( v4 )
  {
    memset(v4, 0, 0x60uLL);
    *(_DWORD *)v2 = 0;
    *((_WORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 2) = 0;
    *(_OWORD *)(v2 + 12) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_DWORD *)v2 + 10) = 0;
    *((_QWORD *)v2 + 6) = 0LL;
    *((_QWORD *)v2 + 7) = 0LL;
    *((_DWORD *)v2 + 16) = 0;
    *((_QWORD *)v2 + 9) = 0LL;
    *((_QWORD *)v2 + 10) = 0LL;
    *((_DWORD *)v2 + 22) = 0;
  }
  else
  {
    v2 = 0LL;
  }
  result = a1;
  *a1 = v2;
  return result;
}
