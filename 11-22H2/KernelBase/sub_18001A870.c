/*
 * XREFs of sub_18001A870 @ 0x18001A870
 * Callers:
 *     sub_180017E30 @ 0x180017E30 (sub_180017E30.c)
 *     sub_18001914C @ 0x18001914C (sub_18001914C.c)
 *     sub_1800192C8 @ 0x1800192C8 (sub_1800192C8.c)
 *     sub_18001A434 @ 0x18001A434 (sub_18001A434.c)
 *     sub_18001A5A8 @ 0x18001A5A8 (sub_18001A5A8.c)
 *     sub_18001AC14 @ 0x18001AC14 (sub_18001AC14.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180152BD4 @ 0x180152BD4 (sub_180152BD4.c)
 */

__int64 __fastcall sub_18001A870(_WORD *a1)
{
  _WORD *v2; // rax
  __int64 v3; // rcx
  unsigned __int64 v4; // rdx
  __int64 v5; // rax
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 )
  {
    if ( *a1 )
    {
      v2 = a1;
      v3 = 0x7FFFFFFFLL;
      while ( *v2 )
      {
        ++v2;
        if ( !--v3 )
          return sub_180152BD4(
                   retaddr,
                   218LL,
                   "onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                   3221225485LL,
                   "RtlStringCchLengthW %ws",
                   a1);
      }
      v4 = 0x7FFFFFFF - v3;
      if ( (unsigned __int64)(0x7FFFFFFF - v3) > 0xFF )
      {
        sub_180015A00(
          (int)retaddr,
          222,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
          -2147009079,
          "Name %ws len %u",
          a1,
          0x7FFFFFFF - v3);
        return 2147958217LL;
      }
      else
      {
        v5 = 0LL;
        if ( v4 )
        {
          while ( a1[v5] != 92 )
          {
            if ( ++v5 >= v4 )
              return 0LL;
          }
          sub_180015A00(
            (int)retaddr,
            227,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
            -2147024735,
            "Name %ws i %u",
            a1,
            v5);
          return 2147942561LL;
        }
        else
        {
          return 0LL;
        }
      }
    }
    else
    {
      sub_180013598(
        (int)retaddr,
        215,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        -2147024735);
      return 2147942561LL;
    }
  }
  else
  {
    sub_180013598(
      (int)retaddr,
      213,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      -2147024809);
    return 2147942487LL;
  }
}
