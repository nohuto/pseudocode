/*
 * XREFs of sub_18001A700 @ 0x18001A700
 * Callers:
 *     sub_1800173FC @ 0x1800173FC (sub_1800173FC.c)
 *     sub_180017550 @ 0x180017550 (sub_180017550.c)
 *     sub_180017C00 @ 0x180017C00 (sub_180017C00.c)
 *     sub_180017E30 @ 0x180017E30 (sub_180017E30.c)
 *     sub_18001A654 @ 0x18001A654 (sub_18001A654.c)
 * Callees:
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015AB8 @ 0x180015AB8 (sub_180015AB8.c)
 */

__int64 __fastcall sub_18001A700(int a1, unsigned int a2)
{
  char v2; // r8
  unsigned int v5; // ecx
  int v7; // edx
  int v8; // edx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v2 = 0;
  if ( (unsigned int)(a1 - 1) > 0x25 )
  {
    sub_180015A00(
      (int)retaddr,
      130,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      -2147023266,
      "IsValueTypeInRange %u size %u",
      a1,
      a2);
    return 2147944030LL;
  }
  v5 = 1;
  if ( a1 > 20 )
  {
    if ( a1 <= 30 )
    {
      if ( a1 == 30 )
        goto LABEL_15;
      if ( a1 != 21 && a1 != 22 )
      {
        switch ( a1 )
        {
          case 23:
          case 24:
            goto LABEL_20;
          case 25:
          case 26:
            goto LABEL_14;
          case 27:
LABEL_20:
            v5 = 4;
            goto LABEL_15;
          case 28:
            goto LABEL_14;
        }
      }
      goto LABEL_45;
    }
    switch ( a1 )
    {
      case 31:
        goto LABEL_23;
      case 32:
        return sub_180015AB8(
                 (int)retaddr,
                 275,
                 (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                 1630,
                 "Type %u size %u",
                 32,
                 a2);
      case 33:
      case 34:
        goto LABEL_14;
    }
    if ( a1 != 35 )
    {
      if ( a1 == 36 || a1 == 37 )
        goto LABEL_14;
      if ( a1 != 38 )
        return sub_180015AB8(
                 (int)retaddr,
                 279,
                 (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                 1359,
                 "Type %u size %u",
                 a1,
                 a2);
    }
LABEL_58:
    v5 = 16;
LABEL_15:
    if ( !a2 )
      goto LABEL_71;
    if ( v2 )
    {
      if ( a2 == v5 )
        return 0LL;
      goto LABEL_71;
    }
    if ( a2 % v5 )
    {
LABEL_71:
      v7 = 288;
LABEL_75:
      sub_180015A00(
        (int)retaddr,
        v7,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
        -2147023434,
        "Type %u size %u",
        a1,
        a2);
      return 2147943862LL;
    }
    if ( a2 <= 0x2000 )
      return 0LL;
    v8 = 292;
LABEL_73:
    sub_180015A00(
      (int)retaddr,
      v8,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
      -2147009080,
      "Type %u size %u",
      a1,
      a2);
    return 2147958216LL;
  }
  if ( a1 == 20 )
    goto LABEL_15;
  if ( a1 <= 10 )
  {
    if ( a1 == 10 )
    {
      v2 = 1;
LABEL_45:
      v5 = 2;
      goto LABEL_15;
    }
    if ( a1 != 1 )
    {
      if ( a1 != 2 && a1 != 3 )
      {
        if ( a1 != 4 && a1 != 5 )
        {
          if ( a1 == 6 || a1 == 7 )
            goto LABEL_13;
          if ( a1 != 8 )
          {
            if ( a1 == 9 )
            {
LABEL_13:
              v2 = 1;
LABEL_14:
              v5 = 8;
              goto LABEL_15;
            }
            return sub_180015AB8(
                     (int)retaddr,
                     279,
                     (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
                     1359,
                     "Type %u size %u",
                     a1,
                     a2);
          }
        }
        v2 = 1;
        goto LABEL_20;
      }
      v2 = 1;
      goto LABEL_45;
    }
    v5 = 1;
LABEL_27:
    v2 = 1;
    goto LABEL_15;
  }
  if ( a1 == 11 )
    goto LABEL_27;
  if ( a1 == 12 )
  {
LABEL_23:
    if ( !a2 || (a2 & 1) != 0 )
    {
      v7 = 261;
      goto LABEL_75;
    }
    if ( a2 <= 0x2000 )
      return 0LL;
    v8 = 264;
    goto LABEL_73;
  }
  if ( a1 != 13 )
  {
    if ( a1 == 14 || a1 == 15 || a1 != 16 && (a1 == 17 || a1 == 18) )
    {
      v2 = 1;
      goto LABEL_14;
    }
    v2 = 1;
    goto LABEL_58;
  }
  if ( a2 <= 0x10000 )
    return 0LL;
  sub_180015A00(
    (int)retaddr,
    271,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingstypesystem.cpp",
    -2147009081,
    "Type %u size %u",
    a1,
    a2);
  return 2147958215LL;
}
