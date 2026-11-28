/*
 * XREFs of sub_180009988 @ 0x180009988
 * Callers:
 *     sub_180009410 @ 0x180009410 (sub_180009410.c)
 * Callees:
 *     sub_180009A04 @ 0x180009A04 (sub_180009A04.c)
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 */

__int64 __fastcall sub_180009988(__int64 a1, unsigned int a2, _QWORD *a3)
{
  unsigned __int64 v4; // rax
  unsigned int v6; // ebx
  __int64 result; // rax
  int v8; // ebx
  void *v9; // r11
  __int64 v10; // [rsp+48h] [rbp+20h] BYREF

  v10 = 0LL;
  v4 = 2LL * a2;
  if ( v4 > 0xFFFFFFFF )
    return 2147942934LL;
  v6 = 2 * a2;
  result = sub_18000EB5C((unsigned int)v4, &v10);
  if ( (int)result >= 0 )
  {
    v8 = sub_180009A04(v10, v6, a1);
    if ( v8 < 0 )
    {
      AppXFreeMemory_0(v9);
      v9 = 0LL;
    }
    *a3 = v9;
    return (unsigned int)v8;
  }
  return result;
}
