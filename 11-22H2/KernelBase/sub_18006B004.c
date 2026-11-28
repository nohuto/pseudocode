/*
 * XREFs of sub_18006B004 @ 0x18006B004
 * Callers:
 *     ResolveLocaleName @ 0x18006AD30 (ResolveLocaleName.c)
 *     sub_18006AE9C @ 0x18006AE9C (sub_18006AE9C.c)
 *     sub_18014553C @ 0x18014553C (sub_18014553C.c)
 * Callees:
 *     sub_18006B07C @ 0x18006B07C (sub_18006B07C.c)
 */

__int64 __fastcall sub_18006B004(_WORD *a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    a5 = 0LL;
    result = sub_18006B07C(a1, a2, &a5, a3);
    if ( (int)(result + 0x80000000) < 0 || (_DWORD)result == -2147024774 )
    {
      if ( a4 )
        *a4 = &a1[a5];
    }
  }
  return result;
}
