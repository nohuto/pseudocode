/*
 * XREFs of sub_1800D748C @ 0x1800D748C
 * Callers:
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800DFB84 @ 0x1800DFB84 (sub_1800DFB84.c)
 *     sub_1800E4A18 @ 0x1800E4A18 (sub_1800E4A18.c)
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     sub_1800E765C @ 0x1800E765C (sub_1800E765C.c)
 */

__int64 __fastcall sub_1800D748C(__int64 a1, __int64 a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0LL;
  if ( (unsigned __int8)sub_1800E5884(a2, &v5, 8LL) )
  {
    sub_1800E765C(a1);
    sub_1800DFB84(a1);
    sub_1800E4A18(a1, v5);
    return 0LL;
  }
  else
  {
    sub_180013598((int)retaddr, 205, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h", -2147483637);
    return 2147483659LL;
  }
}
