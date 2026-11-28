/*
 * XREFs of sub_180003454 @ 0x180003454
 * Callers:
 *     sub_180002B34 @ 0x180002B34 (sub_180002B34.c)
 *     sub_18015F974 @ 0x18015F974 (sub_18015F974.c)
 *     sub_18016872C @ 0x18016872C (sub_18016872C.c)
 *     sub_180168A88 @ 0x180168A88 (sub_180168A88.c)
 * Callees:
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 *     sub_180024FB8 @ 0x180024FB8 (sub_180024FB8.c)
 */

char *__fastcall sub_180003454(void **a1, void **a2)
{
  void *v2; // rbx
  char *result; // rax
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  *a1 = 0LL;
  if ( a1 != a2 )
  {
    sub_180024FB8(a1, *a2);
    *a2 = 0LL;
  }
  result = &v5;
  if ( a2 != (void **)&v5 )
    return (char *)sub_180024FB8(a2, v2);
  if ( v2 )
    return (char *)LocalFree(v2);
  return result;
}
