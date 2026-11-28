/*
 * XREFs of sub_1800E4838 @ 0x1800E4838
 * Callers:
 *     sub_1800D90D4 @ 0x1800D90D4 (sub_1800D90D4.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E5944 @ 0x1800E5944 (sub_1800E5944.c)
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

char __fastcall sub_1800E4838(unsigned int *a1, double a2)
{
  __int64 v4; // rax
  char *v5; // rbx
  __int64 v6; // rcx
  char *i; // r9
  __int64 v8; // r8
  char v9; // cl
  _BYTE v10[32]; // [rsp+28h] [rbp-30h] BYREF

  if ( (*(_QWORD *)&a2 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    return 0;
  v4 = sub_1800E5944(0x7FF0000000000000LL, v10, a1[14]);
  v5 = (char *)v4;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 2080LL) - *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < (unsigned __int64)(v4 - (_QWORD)v10)
    && !(unsigned __int8)sub_1800E6ACC(*(_QWORD *)a1, v4 - (_QWORD)v10) )
  {
    sub_18013A374(v6);
  }
  for ( i = v10; i != v5; ++*(_QWORD *)(v8 + 2072) )
  {
    v8 = *(_QWORD *)a1;
    v9 = *i++;
    **(_BYTE **)(*(_QWORD *)a1 + 2072LL) = v9;
  }
  return 1;
}
