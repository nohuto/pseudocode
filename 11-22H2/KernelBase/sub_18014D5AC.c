/*
 * XREFs of sub_18014D5AC @ 0x18014D5AC
 * Callers:
 *     sub_1800FC98E @ 0x1800FC98E (sub_1800FC98E.c)
 * Callees:
 *     sub_1800FCD28 @ 0x1800FCD28 (sub_1800FCD28.c)
 */

__int64 __fastcall sub_18014D5AC(_BYTE *a1, __int64 a2, __int64 a3, _QWORD *a4, _QWORD *a5)
{
  __int64 result; // rax
  __int64 v9; // rbx
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = a3;
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v10 = 0LL;
    result = sub_1800FCD28(a1, a2, &v10, (__int64)"\\", 2147483646LL);
    v9 = a2 - v10;
    if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147024774 )
    {
      if ( a4 )
        *a4 = &a1[v10];
      if ( a5 )
        *a5 = v9;
    }
  }
  else
  {
    result = 2147942487LL;
    if ( a2 )
      *a1 = 0;
  }
  return result;
}
