/*
 * XREFs of sub_1800EE820 @ 0x1800EE820
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800EA6E4 @ 0x1800EA6E4 (sub_1800EA6E4.c)
 *     sub_1800EADB0 @ 0x1800EADB0 (sub_1800EADB0.c)
 *     sub_1800EB87C @ 0x1800EB87C (sub_1800EB87C.c)
 *     sub_1800EC6D4 @ 0x1800EC6D4 (sub_1800EC6D4.c)
 *     sub_1800EC8A0 @ 0x1800EC8A0 (sub_1800EC8A0.c)
 *     sub_1800ED8A4 @ 0x1800ED8A4 (sub_1800ED8A4.c)
 *     sub_1800ED928 @ 0x1800ED928 (sub_1800ED928.c)
 *     sub_1800EE8D8 @ 0x1800EE8D8 (sub_1800EE8D8.c)
 */

__int64 sub_1800EE820()
{
  DWORD v0; // ebx
  char v1; // al
  _BYTE v3[4]; // [rsp+20h] [rbp-168h] BYREF
  DWORD v4; // [rsp+24h] [rbp-164h]
  _QWORD v5[40]; // [rsp+30h] [rbp-158h] BYREF

  if ( sub_1800ED928((volatile signed __int32 *)qword_180384758) )
  {
    sub_1800EA6E4((__int64)v5);
    v5[0] = off_180229A00;
    sub_1800EC6D4((__int64)v5);
    v0 = 200;
    if ( sub_1800ED8A4(qword_180384758) == 1 )
    {
      sub_1800EB87C(qword_180384758, (__int64)v3);
      v0 = v4;
    }
    v1 = sub_1800EE8D8(v0);
    sub_1800EC8A0((__int64)v5, v1, v0);
    sub_1800EADB0(v5);
  }
  return 0LL;
}
