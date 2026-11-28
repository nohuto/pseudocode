/*
 * XREFs of sub_1800ED9E4 @ 0x1800ED9E4
 * Callers:
 *     sub_1800F0C58 @ 0x1800F0C58 (sub_1800F0C58.c)
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     sub_1800E5834 @ 0x1800E5834 (sub_1800E5834.c)
 *     sub_1800EA788 @ 0x1800EA788 (sub_1800EA788.c)
 *     sub_1800F1544 @ 0x1800F1544 (sub_1800F1544.c)
 */

__int64 __fastcall sub_1800ED9E4(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rbx
  int v8; // eax
  _QWORD v10[3]; // [rsp+30h] [rbp-118h] BYREF
  _BYTE v11[120]; // [rsp+48h] [rbp-100h] BYREF
  _BYTE v12[128]; // [rsp+C0h] [rbp-88h] BYREF

  v7 = sub_1800EA788((__int64)v11, a4);
  v8 = sub_1800EA788((__int64)v12, a3);
  memset(v10, 0, sizeof(v10));
  LODWORD(v7) = sub_1800F1544(0, a2, (unsigned int)v10, v8, v7);
  sub_1800E5834((__int64)v10);
  sub_180003074(a3);
  sub_180003074(a4);
  return (unsigned int)v7;
}
