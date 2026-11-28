/*
 * XREFs of sub_1800E58D0 @ 0x1800E58D0
 * Callers:
 *     sub_1800DF76C @ 0x1800DF76C (sub_1800DF76C.c)
 *     sub_1800E6DB8 @ 0x1800E6DB8 (sub_1800E6DB8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800E5654 @ 0x1800E5654 (sub_1800E5654.c)
 */

__int64 __fastcall sub_1800E58D0(__int64 a1)
{
  _BYTE *v1; // rax
  __int64 v2; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_BYTE *)sub_1800E5654(a1);
  if ( v1 && *v1 == 0x80 )
  {
    if ( sub_1800E5654(v2) )
    {
      return 0LL;
    }
    else
    {
      sub_180013598((int)retaddr, 484, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson.h", -2147023092);
      return 2147944204LL;
    }
  }
  else
  {
    sub_180013598((int)retaddr, 482, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson.h", -2147024119);
    return 2147943177LL;
  }
}
