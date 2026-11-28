/*
 * XREFs of sub_1800E4AF0 @ 0x1800E4AF0
 * Callers:
 *     sub_1800DF150 @ 0x1800DF150 (sub_1800DF150.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E6ACC @ 0x1800E6ACC (sub_1800E6ACC.c)
 *     sub_1800E6F10 @ 0x1800E6F10 (sub_1800E6F10.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

char __fastcall sub_1800E4AF0(_QWORD *a1, int a2)
{
  char v2; // al
  bool v4; // sf
  char *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  char *v9; // rbx
  __int64 v10; // rcx
  char *i; // r9
  __int64 v12; // r8
  char v13; // cl
  char v15; // [rsp+20h] [rbp-28h] BYREF
  char v16; // [rsp+21h] [rbp-27h] BYREF

  v2 = v15;
  v4 = a2 < 0;
  v6 = &v15;
  if ( v4 )
    v2 = 45;
  v15 = v2;
  if ( a2 < 0 )
    v6 = &v16;
  v7 = (unsigned int)-a2;
  if ( a2 >= 0 )
    v7 = (unsigned int)a2;
  v8 = sub_1800E6F10(v7, v6);
  v9 = (char *)v8;
  if ( *(_QWORD *)(*a1 + 2080LL) - *(_QWORD *)(*a1 + 2072LL) < (unsigned __int64)(v8 - (_QWORD)&v15)
    && !(unsigned __int8)sub_1800E6ACC(*a1, v8 - (_QWORD)&v15) )
  {
    sub_18013A374(v10);
  }
  for ( i = &v15; i != v9; ++*(_QWORD *)(v12 + 2072) )
  {
    v12 = *a1;
    v13 = *i++;
    **(_BYTE **)(*a1 + 2072LL) = v13;
  }
  return 1;
}
