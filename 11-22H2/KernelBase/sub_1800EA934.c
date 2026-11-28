/*
 * XREFs of sub_1800EA934 @ 0x1800EA934
 * Callers:
 *     sub_1800E8080 @ 0x1800E8080 (sub_1800E8080.c)
 * Callees:
 *     sub_180003074 @ 0x180003074 (sub_180003074.c)
 *     sub_1800EA788 @ 0x1800EA788 (sub_1800EA788.c)
 */

__int64 __fastcall sub_1800EA934(
        __int64 a1,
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
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_DWORD *)(a1 + 16) = 1;
  sub_1800EA788(a1 + 24, a2);
  sub_1800EA788(a1 + 144, a3);
  sub_1800EA788(a1 + 264, a4);
  sub_1800EA788(a1 + 384, a5);
  sub_1800EA788(a1 + 504, a6);
  sub_1800EA788(a1 + 624, a7);
  sub_1800EA788(a1 + 744, a8);
  sub_1800EA788(a1 + 864, a9);
  sub_1800EA788(a1 + 984, a10);
  sub_1800EA788(a1 + 1104, a11);
  sub_1800EA788(a1 + 1224, a12);
  *(_QWORD *)(a1 + 1344) = 0LL;
  *(_QWORD *)(a1 + 1352) = 0LL;
  *(_QWORD *)(a1 + 1360) = 0LL;
  *(_QWORD *)(a1 + 1368) = 0LL;
  *(_QWORD *)(a1 + 1376) = -2147483646LL;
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
  sub_180003074(a12);
  return a1;
}
