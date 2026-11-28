/*
 * XREFs of sub_180013504 @ 0x180013504
 * Callers:
 *     EnumerateStateAtomValues @ 0x180013460 (EnumerateStateAtomValues.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180016B10 @ 0x180016B10 (sub_180016B10.c)
 */

__int64 __fastcall sub_180013504(_QWORD **a1)
{
  _DWORD *v1; // r8
  int v2; // ebx
  __int64 result; // rax
  __int64 v4; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( **a1 )
  {
    v1 = (_DWORD *)*a1[1];
    if ( v1 )
    {
      if ( *v1 && !*a1[2] )
      {
        v2 = -2147024809;
        v4 = 1926LL;
      }
      else if ( *a1[2] && !*v1 )
      {
        v2 = -2147024809;
        v4 = 1927LL;
      }
      else
      {
        v2 = sub_180016B10(**a1);
        result = 2147942522LL;
        if ( v2 == -2147024774 )
          return result;
        if ( v2 >= 0 )
          return 0LL;
        v4 = 1933LL;
      }
    }
    else
    {
      v2 = -2147024809;
      v4 = 1925LL;
    }
  }
  else
  {
    v2 = -2147024890;
    v4 = 1924LL;
  }
  sub_180013598(retaddr, v4, "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp", (unsigned int)v2);
  return (unsigned int)v2;
}
