/*
 * XREFs of sub_1800D71D0 @ 0x1800D71D0
 * Callers:
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800DF150 @ 0x1800DF150 (sub_1800DF150.c)
 *     sub_1800E5884 @ 0x1800E5884 (sub_1800E5884.c)
 *     sub_1800E765C @ 0x1800E765C (sub_1800E765C.c)
 */

__int64 __fastcall sub_1800D71D0(__int64 a1, __int64 a2)
{
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  __int16 v5; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  if ( (unsigned __int8)sub_1800E5884(a2, &v5, 2LL) )
  {
    sub_1800E765C(a1);
    sub_1800DF150(a1, (unsigned int)v5);
    return 0LL;
  }
  else
  {
    sub_180013598((int)retaddr, 205, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h", -2147483637);
    return 2147483659LL;
  }
}
