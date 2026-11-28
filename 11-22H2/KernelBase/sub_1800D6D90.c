/*
 * XREFs of sub_1800D6D90 @ 0x1800D6D90
 * Callers:
 *     sub_1800E60F8 @ 0x1800E60F8 (sub_1800E60F8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800D6A6C @ 0x1800D6A6C (sub_1800D6A6C.c)
 *     sub_1800E2DAC @ 0x1800E2DAC (sub_1800E2DAC.c)
 *     sub_1800E765C @ 0x1800E765C (sub_1800E765C.c)
 */

__int64 __fastcall sub_1800D6D90(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edx
  __int16 v7; // r9
  char v8; // r9
  unsigned __int16 v9; // r9
  const CHAR *v10; // rdx
  const CHAR *v11; // rcx
  __int64 v12; // r8
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v14; // [rsp+40h] [rbp+18h] BYREF

  sub_1800E765C();
  v14 = 0;
  if ( !sub_1800D6A6C(a2, &v14) )
  {
    v5 = 216;
LABEL_3:
    sub_180013598((int)retaddr, v5, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h", -2147483637);
    return 2147483659LL;
  }
  if ( !v14 )
    goto LABEL_15;
  v7 = v14;
  if ( (v14 & 0x80u) != 0 )
  {
    v14 = 0;
    if ( !sub_1800D6A6C(v4, &v14) )
    {
      v5 = 223;
      goto LABEL_3;
    }
    v7 = v14 | ((v8 & 0x7F) << 8);
  }
  v9 = v7 - 1;
  if ( !v9 )
  {
LABEL_15:
    v12 = 0LL;
    v10 = pszBase;
    goto LABEL_16;
  }
  v10 = *(const CHAR **)(a2 + 8);
  v11 = &v10[v9];
  if ( (unsigned __int64)v11 > *(_QWORD *)(a2 + 16) )
  {
    *(_BYTE *)(a2 + 24) = 1;
    goto LABEL_14;
  }
  *(_QWORD *)(a2 + 8) = v11;
  if ( !v10 )
  {
LABEL_14:
    v5 = 229;
    goto LABEL_3;
  }
  v12 = v9;
LABEL_16:
  sub_1800E2DAC(a1, v10, v12);
  return 0LL;
}
