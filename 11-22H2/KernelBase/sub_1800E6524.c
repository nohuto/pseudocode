/*
 * XREFs of sub_1800E6524 @ 0x1800E6524
 * Callers:
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 */

__int64 __fastcall sub_1800E6524(__int64 a1, __int64 a2, char a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+48h] [rbp+20h] BYREF

  while ( 1 )
  {
    v6 = sub_1800E60F8(a1, a2, &v10);
    v7 = v6;
    if ( v6 < 0 )
      break;
    if ( v10 == a3 )
      return 0LL;
  }
  sub_180013598((int)retaddr, 267, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h", v6);
  return v7;
}
