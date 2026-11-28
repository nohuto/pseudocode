/*
 * XREFs of sub_1800ED468 @ 0x1800ED468
 * Callers:
 *     sub_1800F0BA0 @ 0x1800F0BA0 (sub_1800F0BA0.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800E712C @ 0x1800E712C (sub_1800E712C.c)
 *     sub_1800F03A8 @ 0x1800F03A8 (sub_1800F03A8.c)
 *     sub_18013A374 @ 0x18013A374 (sub_18013A374.c)
 */

char __fastcall sub_1800ED468(_QWORD *a1, unsigned __int64 a2)
{
  char *v3; // rax
  char *v4; // rbx
  __int64 v5; // rcx
  char *i; // r9
  __int64 v7; // r8
  char v8; // cl
  _BYTE v10[24]; // [rsp+20h] [rbp-28h] BYREF

  v3 = sub_1800E712C(a2, v10);
  v4 = v3;
  if ( *(_QWORD *)(*a1 + 2080LL) - *(_QWORD *)(*a1 + 2072LL) < (unsigned __int64)(v3 - v10)
    && !(unsigned __int8)sub_1800F03A8(*a1, v3 - v10) )
  {
    sub_18013A374(v5);
  }
  for ( i = v10; i != v4; ++*(_QWORD *)(v7 + 2072) )
  {
    v7 = *a1;
    v8 = *i++;
    **(_BYTE **)(*a1 + 2072LL) = v8;
  }
  return 1;
}
