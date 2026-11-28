/*
 * XREFs of sub_1800ED000 @ 0x1800ED000
 * Callers:
 *     sub_1800EB4E8 @ 0x1800EB4E8 (sub_1800EB4E8.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E5944 @ 0x1800E5944 (sub_1800E5944.c)
 *     sub_1800F03A8 @ 0x1800F03A8 (sub_1800F03A8.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

char __fastcall sub_1800ED000(int *a1, double a2)
{
  char *v4; // rax
  char *v5; // rbx
  __int64 v6; // rcx
  char *i; // r9
  __int64 v8; // r8
  char v9; // cl
  char v10[32]; // [rsp+28h] [rbp-30h] BYREF

  if ( (*(_QWORD *)&a2 & 0x7FF0000000000000LL) == 0x7FF0000000000000LL )
    return 0;
  v4 = sub_1800E5944(a2, v10, a1[14]);
  v5 = v4;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 2080LL) - *(_QWORD *)(*(_QWORD *)a1 + 2072LL) < (unsigned __int64)(v4 - v10)
    && !(unsigned __int8)sub_1800F03A8(*(_QWORD *)a1, v4 - v10) )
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
