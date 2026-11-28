/*
 * XREFs of sub_18000F0FC @ 0x18000F0FC
 * Callers:
 *     sub_180008EA0 @ 0x180008EA0 (sub_180008EA0.c)
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 * Callees:
 *     sub_18000F160 @ 0x18000F160 (sub_18000F160.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 */

__int64 __fastcall sub_18000F0FC(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v5; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = sub_18000F160();
  if ( v4 < 0 )
  {
    v5 = 1118LL;
    goto LABEL_4;
  }
  if ( ((*a3 + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v4 = -2147024894;
    v5 = 1119LL;
LABEL_4:
    sub_180013598(
      retaddr,
      v5,
      "onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (unsigned int)v4);
    return (unsigned int)v4;
  }
  return 0LL;
}
