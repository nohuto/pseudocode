/*
 * XREFs of sub_1800F1C98 @ 0x1800F1C98
 * Callers:
 *     sub_1800F1E58 @ 0x1800F1E58 (sub_1800F1E58.c)
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     sub_1800E7F74 @ 0x1800E7F74 (sub_1800E7F74.c)
 *     sub_1800E8020 @ 0x1800E8020 (sub_1800E8020.c)
 *     sub_1800E8080 @ 0x1800E8080 (sub_1800E8080.c)
 *     sub_1800ED9A4 @ 0x1800ED9A4 (sub_1800ED9A4.c)
 */

__int64 __fastcall sub_1800F1C98(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12)
{
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r8

  if ( sub_1800ED9A4(dword_180384720) )
  {
    if ( a1 )
    {
      sub_1800E7F74(a1);
      sub_1800E8080(a1, v19, v20, a4, a5, a6, a7, a8, a9, a2, a3, a10, a11, a12);
      v18 = a1;
    }
    else
    {
      sub_1800E8080(0, v16, v17, a4, a5, a6, a7, a8, a9, a2, a3, a10, a11, a12);
      sub_1800E7F74(0);
      v18 = 0;
    }
    sub_1800E8020(v18);
  }
  sub_180003074(a2);
  sub_180003074(a3);
  sub_180003074(a4);
  sub_180003074(a5);
  sub_180003074(a6);
  sub_180003074(a7);
  sub_180003074(a8);
  sub_180003074(a9);
  sub_180003074(a10);
  sub_180003074(a11);
  return sub_180003074(a12);
}
