/*
 * XREFs of sub_1800D8914 @ 0x1800D8914
 * Callers:
 *     sub_1800D782C @ 0x1800D782C (sub_1800D782C.c)
 * Callees:
 *     sub_1800D5424 @ 0x1800D5424 (sub_1800D5424.c)
 */

char *__fastcall sub_1800D8914(_QWORD **a1, int a2)
{
  _QWORD *v2; // rcx
  char *v3; // rdx
  char *result; // rax
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = *a1;
  LOBYTE(v5) = 0;
  v3 = (char *)v2[1];
  if ( v3 == (char *)v2[2] )
    return sub_1800D5424(v2, v3, (char *)&v5);
  *v3 = 0;
  ++v2[1];
  return result;
}
