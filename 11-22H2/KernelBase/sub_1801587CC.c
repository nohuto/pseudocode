/*
 * XREFs of sub_1801587CC @ 0x1801587CC
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A8050 (RemoveExtensionProgIds.c)
 *     sub_1800B8268 @ 0x1800B8268 (sub_1800B8268.c)
 *     sub_1800B8418 @ 0x1800B8418 (sub_1800B8418.c)
 *     sub_1800B8780 @ 0x1800B8780 (sub_1800B8780.c)
 * Callees:
 *     sub_18000F524 @ 0x18000F524 (sub_18000F524.c)
 *     sub_18000F780 @ 0x18000F780 (sub_18000F780.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_1801587CC(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v6; // ebx
  int v7; // edx
  __int64 (__fastcall **v9)(); // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h]
  __int64 v11; // [rsp+30h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v10 = *a4;
  v9 = off_180284F80;
  v11 = v10;
  v6 = sub_18000F524((__int64)&v9, a1);
  if ( v6 < 0 )
  {
    v7 = 101;
LABEL_3:
    sub_180013598((int)retaddr, v7, (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp", v6);
    return (unsigned int)v6;
  }
  v6 = sub_18000F780((__int64)&v9, 92);
  if ( v6 < 0 )
  {
    v7 = 102;
    goto LABEL_3;
  }
  v6 = sub_18000F524((__int64)&v9, a2);
  if ( v6 < 0 )
  {
    v7 = 103;
    goto LABEL_3;
  }
  if ( a3 )
  {
    v6 = sub_18000F780((__int64)&v9, 92);
    if ( v6 < 0 )
    {
      v7 = 106;
      goto LABEL_3;
    }
    v6 = sub_18000F524((__int64)&v9, a3);
    if ( v6 < 0 )
    {
      v7 = 107;
      goto LABEL_3;
    }
  }
  return 0LL;
}
