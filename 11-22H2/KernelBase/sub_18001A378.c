/*
 * XREFs of sub_18001A378 @ 0x18001A378
 * Callers:
 *     sub_180003E10 @ 0x180003E10 (sub_180003E10.c)
 *     sub_180019D10 @ 0x180019D10 (sub_180019D10.c)
 *     sub_18001A25C @ 0x18001A25C (sub_18001A25C.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 */

__int64 __fastcall sub_18001A378(unsigned int a1, __int16 *a2, unsigned int *a3)
{
  __int16 v6; // ax
  int v7; // ecx
  int v8; // r14d
  int v9; // edx
  __int64 v10; // r10
  __int16 *v11; // r9
  unsigned int v12; // ebx
  unsigned int v13; // eax
  __int64 v14; // [rsp+28h] [rbp-20h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a3 )
  {
    v12 = -2147024809;
    sub_180013598(
      (int)retaddr,
      40,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      -2147024809);
    goto LABEL_15;
  }
  if ( a2 )
  {
    v6 = *a2;
    if ( *a2 )
    {
      if ( v6 != 92 )
      {
        v7 = 0;
        v8 = 1;
        v9 = 0;
        v10 = 0LL;
        v11 = a2;
        do
        {
          if ( v6 == 92 )
          {
            if ( v7 == v9 )
            {
              v12 = -2147024735;
              sub_180015A00(
                (int)retaddr,
                58,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                -2147024735,
                "i %d",
                v9);
              goto LABEL_22;
            }
            if ( v9 - v7 > 255 )
            {
              v12 = -2147009078;
              sub_180015A00(
                (int)retaddr,
                61,
                (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
                -2147009078,
                "i %d",
                v9);
LABEL_22:
              v13 = v8 + a1;
              goto LABEL_24;
            }
            v7 = v9 + 1;
            if ( v11[1] )
              ++v8;
          }
          ++v10;
          ++v9;
          v11 = &a2[v10];
          v6 = *v11;
        }
        while ( *v11 );
        if ( a2[v9 - 1] == 92 || v9 - v7 <= 255 )
        {
          a1 += v8;
          goto LABEL_3;
        }
        v12 = -2147009078;
        sub_180015A00(
          (int)retaddr,
          77,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
          -2147009078,
          "i %d",
          v9);
        v13 = a1 + v8;
        goto LABEL_24;
      }
      v12 = -2147024735;
      sub_180015A00(
        (int)retaddr,
        44,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        -2147024735,
        "Path %ws",
        a2);
LABEL_15:
      v13 = a1;
LABEL_24:
      LODWORD(v14) = v13;
      sub_180015A00(
        (int)retaddr,
        84,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
        v12,
        "Depth %u %u %ws",
        v14,
        a1,
        a2);
      return v12;
    }
  }
LABEL_3:
  if ( a1 <= 0x20 )
  {
    *a3 = a1;
    return 0LL;
  }
  v12 = -2147024735;
  sub_180015A00(
    (int)retaddr,
    87,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
    -2147024735,
    "Depth %u path %ws",
    a1,
    a2);
  return v12;
}
