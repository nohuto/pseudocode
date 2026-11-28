/*
 * XREFs of sub_18007444C @ 0x18007444C
 * Callers:
 *     sub_18007403C @ 0x18007403C (sub_18007403C.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

char __fastcall sub_18007444C(__int64 a1, void **a2, unsigned __int64 a3)
{
  char *v4; // rbx
  unsigned __int16 *v7; // r14
  rsize_t v8; // r9
  char result; // al
  char *v10; // r14
  __int16 *p_Source; // r8
  rsize_t v12; // r9
  rsize_t v13; // rdx
  __int16 Source; // [rsp+20h] [rbp-38h] BYREF

  v4 = (char *)*a2;
  if ( *(_BYTE *)(a1 + 2) == 1 )
  {
    v10 = v4 + 2;
    if ( (unsigned __int64)(v4 + 2) > a3 )
      return 0;
    p_Source = &Source;
    v12 = 2LL;
    Source = *(_WORD *)(a1 + 4);
    v13 = 2LL;
    goto LABEL_9;
  }
  if ( *(_BYTE *)(a1 + 2) == 2 )
  {
    v10 = v4 + 4;
    if ( (unsigned __int64)(v4 + 4) > a3 )
      return 0;
    v13 = 4LL;
    p_Source = (__int16 *)(a1 + 4);
    v12 = 4LL;
LABEL_9:
    memcpy_s(v4, v13, p_Source, v12);
    v4 = v10;
  }
  if ( *(_WORD *)a1 )
  {
    v7 = (unsigned __int16 *)(a1 + 8);
  }
  else
  {
    if ( (unsigned __int64)(v4 + 2) > a3 )
      return 0;
    v7 = (unsigned __int16 *)(a1 + 8);
    memcpy_s(v4, a3 - (_QWORD)v4, (const void *const)(a1 + 8), 2uLL);
    v4 += 2;
  }
  v8 = *v7;
  if ( (unsigned __int64)&v4[v8] <= a3 )
  {
    memcpy_s(v4, a3 - (_QWORD)v4, *(const void *const *)(a1 + 24), v8);
    result = 1;
    *a2 = &v4[*v7];
    return result;
  }
  return 0;
}
