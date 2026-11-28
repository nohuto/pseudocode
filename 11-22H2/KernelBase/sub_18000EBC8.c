/*
 * XREFs of sub_18000EBC8 @ 0x18000EBC8
 * Callers:
 *     sub_1800080C4 @ 0x1800080C4 (sub_1800080C4.c)
 *     AppXGetPackageSid @ 0x18000E4F0 (AppXGetPackageSid.c)
 *     AppXGetApplicationData @ 0x180162DA0 (AppXGetApplicationData.c)
 * Callees:
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001B024 @ 0x18001B024 (sub_18001B024.c)
 *     sub_18001BE28 @ 0x18001BE28 (sub_18001BE28.c)
 */

__int64 __fastcall sub_18000EBC8(void *a1, __int64 a2, __int64 a3)
{
  int v4; // eax
  __int64 v5; // rdx
  unsigned int v6; // ebx
  __int64 v8; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return 2147942487LL;
  P = 0LL;
  if ( a1 )
  {
    v4 = sub_18001BE28(a1);
    v6 = v4;
    if ( v4 >= 0 )
      goto LABEL_4;
    v8 = 85LL;
  }
  else
  {
    v4 = sub_18001B024(&P);
    v6 = v4;
    if ( v4 >= 0 )
    {
LABEL_4:
      v4 = sub_18000EFC0(P, v5, a3);
      v6 = v4;
      if ( v4 >= 0 )
      {
        AppXFreeMemory_0(0LL);
        return 0LL;
      }
      v8 = 93LL;
      goto LABEL_11;
    }
    v8 = 90LL;
  }
LABEL_11:
  sub_180013598(
    retaddr,
    v8,
    "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (unsigned int)v4);
  AppXFreeMemory_0(P);
  return v6;
}
