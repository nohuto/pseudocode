/*
 * XREFs of sub_1800E5B64 @ 0x1800E5B64
 * Callers:
 *     sub_1800E6DB8 @ 0x1800E6DB8 (sub_1800E6DB8.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800D75F4 @ 0x1800D75F4 (sub_1800D75F4.c)
 *     sub_1800D9198 @ 0x1800D9198 (sub_1800D9198.c)
 *     sub_1800D91F4 @ 0x1800D91F4 (sub_1800D91F4.c)
 *     sub_1800E5C50 @ 0x1800E5C50 (sub_1800E5C50.c)
 *     sub_1800E6D40 @ 0x1800E6D40 (sub_1800E6D40.c)
 */

__int64 __fastcall sub_1800E5B64(__int64 *a1)
{
  _BYTE *v1; // rdi
  int v3; // edx
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // rsi
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // r9d
  int v10; // edx
  int v11; // edx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  char v14; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1 + 11;
  if ( *(_DWORD *)sub_1800E6D40(a1 + 11) == 1 )
  {
    sub_1800D91F4(a1, v3);
  }
  else if ( *(_DWORD *)sub_1800E6D40(v4) == 3 )
  {
    sub_1800D9198((__int64)a1, v5);
  }
  v6 = a1[25];
  v14 = 0;
  sub_1800D75F4(v6, &v14);
  v7 = sub_1800E5C50(v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = v7;
    v10 = 38;
LABEL_9:
    sub_180013598((int)retaddr, v10, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h", v9);
    v11 = 118;
LABEL_10:
    sub_180013598((int)retaddr, v11, (int)"OneCore\\Internal\\OneCore\\Priv_Sdk\\Inc\\tip\\tson_to_json.h", v8);
    return v8;
  }
  if ( *(_QWORD *)(v6 + 2072) - *(_QWORD *)(v6 + 2064) <= 5uLL )
  {
    v8 = -2147418113;
    v10 = 39;
    v9 = -2147418113;
    goto LABEL_9;
  }
  if ( *v1 )
  {
    v8 = -2147483637;
    v11 = 119;
    goto LABEL_10;
  }
  return 0LL;
}
