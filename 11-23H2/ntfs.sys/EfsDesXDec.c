/*
 * XREFs of EfsDesXDec
 * Callers:
 *     <none>
 * Callees:
 *     desx
 */

__int64 __fastcall EfsDesXDec(__int64 a1, unsigned __int64 a2, __int64 *a3, __int64 a4, int a5)
{
  __int64 *v5; // rsi
  _DWORD *i; // rbx
  __int64 result; // rax

  v5 = (__int64 *)(a4 + 80);
  for ( i = (_DWORD *)(a2 + a5 - 8LL); (unsigned __int64)i > a2; i -= 2 )
  {
    desx(i, i, v5, 1);
    *(_QWORD *)i ^= *((_QWORD *)i - 1);
  }
  desx(i, i, v5, 1);
  result = *a3;
  *(_QWORD *)i ^= *a3;
  return result;
}
