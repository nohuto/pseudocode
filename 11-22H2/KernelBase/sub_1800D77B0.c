/*
 * XREFs of sub_1800D77B0 @ 0x1800D77B0
 * Callers:
 *     sub_1800BC0B8 @ 0x1800BC0B8 (sub_1800BC0B8.c)
 * Callees:
 *     sub_1800D7AC8 @ 0x1800D7AC8 (sub_1800D7AC8.c)
 */

_QWORD *__fastcall sub_1800D77B0(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // rdi
  _QWORD *v4; // rcx

  v2 = a1 + 1;
  *a1 = 0LL;
  a1[1] = 0LL;
  v4 = a1 + 4;
  v2[1] = 0LL;
  v2[2] = 0LL;
  *v4 = 0LL;
  v4[1] = 0LL;
  v4[2] = 0LL;
  *((_DWORD *)v4 + 6) = 0;
  *(_OWORD *)((char *)v4 + 28) = 0LL;
  v4[6] = v4;
  sub_1800D7AC8(v4 + 7, L"TestResults");
  if ( a2 )
    *(_QWORD *)(a2 + 16) = v2;
  return a1;
}
