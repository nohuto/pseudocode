/*
 * XREFs of EfsDesXEnc
 * Callers:
 *     <none>
 * Callees:
 *     desx
 */

__int64 __fastcall EfsDesXEnc(__int64 a1, __int64 a2, _DWORD *a3, __int64 *a4, __int64 a5, int a6)
{
  __int64 result; // rax
  _DWORD *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbp
  __int64 v10; // rdi
  __int64 v11; // rsi

  result = (unsigned int)a6;
  v7 = a3;
  v8 = *a4;
  v9 = a5;
  if ( a6 > 0 )
  {
    v10 = a2 - (_QWORD)a3;
    v11 = ((unsigned int)(a6 - 1) >> 3) + 1;
    do
    {
      a5 = *(_QWORD *)((char *)v7 + v10) ^ v8;
      result = desx(v7, &a5, (__int64 *)(v9 + 80), 0);
      v8 = *(_QWORD *)v7;
      v7 += 2;
      --v11;
    }
    while ( v11 );
  }
  return result;
}
