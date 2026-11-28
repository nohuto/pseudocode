/*
 * XREFs of sub_180012C00 @ 0x180012C00
 * Callers:
 *     sub_18000B010 @ 0x18000B010 (sub_18000B010.c)
 *     sub_18000DAD4 @ 0x18000DAD4 (sub_18000DAD4.c)
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 * Callees:
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     sub_18002BF94 @ 0x18002BF94 (sub_18002BF94.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_180085744 @ 0x180085744 (sub_180085744.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_180012C00(__int64 a1, void *a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rdi
  __int64 v8; // r9
  int v9; // ebx
  int v11; // [rsp+30h] [rbp-50h]
  HKEY hKey; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-38h] BYREF
  _BYTE v14[24]; // [rsp+58h] [rbp-28h] BYREF
  int v15; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+8h]
  __int64 v17; // [rsp+90h] [rbp+10h] BYREF

  v17 = a1;
  v5 = (unsigned int)a4;
  v13[0] = off_1801B6230;
  v13[1] = &v17;
  LOBYTE(a4) = 1;
  sub_180015B84(v14, v13, 0LL, a4);
  hKey = 0LL;
  v9 = sub_18000E068(v17, a2, (__int64 *)&hKey, v8);
  if ( v9 < 0 )
    goto LABEL_2;
  v9 = sub_18002BF94(&hKey, a3, v5, a5, 0LL);
  if ( v9 < 0 )
  {
    v11 = v5;
    sub_180015A00(
      retaddr,
      301LL,
      "onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      (unsigned int)v9,
      "Name %ws len %u",
      a3,
      v11);
LABEL_2:
    sub_180085744(&hKey);
    sub_1801657C8(v13);
    return (unsigned int)v9;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( v15 )
    sub_180015BBC(v14);
  return 0LL;
}
