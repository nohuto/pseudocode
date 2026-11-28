/*
 * XREFs of sub_1800F0C58 @ 0x1800F0C58
 * Callers:
 *     sub_1800EF550 @ 0x1800EF550 (sub_1800EF550.c)
 * Callees:
 *     sub_180015C60 @ 0x180015C60 (sub_180015C60.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800EA788 @ 0x1800EA788 (sub_1800EA788.c)
 *     sub_1800ED9E4 @ 0x1800ED9E4 (sub_1800ED9E4.c)
 *     sub_1800EF424 @ 0x1800EF424 (sub_1800EF424.c)
 */

void __fastcall sub_1800F0C58(__int64 a1, int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  int v6; // eax
  _QWORD v7[3]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v8[120]; // [rsp+38h] [rbp-100h] BYREF
  _BYTE v9[136]; // [rsp+B0h] [rbp-88h] BYREF
  _UNKNOWN *retaddr; // [rsp+138h] [rbp+0h]
  int v11; // [rsp+148h] [rbp+10h] BYREF

  v11 = a2;
  memset(v7, 0, sizeof(v7));
  if ( !sub_1800EF424(v7, &v11) )
    sub_180015C60((int)retaddr, 772, (int)"FC\\fc_registry_store.h", -2147024882);
  v3 = sub_1800EA788((__int64)v8, a1 + 24);
  v4 = sub_1800EA788((__int64)v9, a1 + 144);
  v6 = sub_1800ED9E4(v5, (int)v7, v4, v3);
  if ( v6 < 0 )
    sub_180015C60((int)retaddr, 773, (int)"FC\\fc_registry_store.h", v6);
  sub_1800E5834((__int64)v7);
}
