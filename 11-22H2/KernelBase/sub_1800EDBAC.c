/*
 * XREFs of sub_1800EDBAC @ 0x1800EDBAC
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800681C8 @ 0x1800681C8 (sub_1800681C8.c)
 *     sub_1800E8BC8 @ 0x1800E8BC8 (sub_1800E8BC8.c)
 */

char __fastcall sub_1800EDBAC(unsigned int a1, __int64 a2)
{
  int v2; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0LL;
  v2 = sub_1800E8BC8((__int64 *)&v5, a2, a1);
  if ( v2 == -2147024894 )
  {
    if ( v5 )
      sub_1800681C8(v5);
    return 0;
  }
  else
  {
    if ( v2 < 0 )
      sub_180015C60((int)retaddr, 105, (int)"FC\\fc_store_api.h", v2);
    if ( v5 )
      sub_1800681C8(v5);
    return 1;
  }
}
