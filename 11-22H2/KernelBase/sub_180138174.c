/*
 * XREFs of sub_180138174 @ 0x180138174
 * Callers:
 *     sub_18013AA60 @ 0x18013AA60 (sub_18013AA60.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

_QWORD *__fastcall sub_180138174(_QWORD *a1, _DWORD *a2, __int64 a3, unsigned int *a4)
{
  unsigned __int64 v4; // r8
  unsigned int v5; // r9d
  unsigned int *v6; // rax

  v4 = (a3 - (__int64)a2) >> 2;
  if ( v4 )
  {
    v5 = *a4;
    do
    {
      v6 = &a2[v4 >> 1];
      if ( *v6 >= v5 )
      {
        v4 >>= 1;
      }
      else
      {
        a2 = v6 + 1;
        v4 += -1LL - (v4 >> 1);
      }
    }
    while ( v4 );
  }
  *a1 = a2;
  return a1;
}
