/*
 * XREFs of sub_1800B5F68 @ 0x1800B5F68
 * Callers:
 *     sub_1800F23E8 @ 0x1800F23E8 (sub_1800F23E8.c)
 *     sub_1800F2440 @ 0x1800F2440 (sub_1800F2440.c)
 * Callees:
 *     sub_18002713C @ 0x18002713C (sub_18002713C.c)
 *     sub_1800B5F14 @ 0x1800B5F14 (sub_1800B5F14.c)
 *     sub_18012CA08 @ 0x18012CA08 (sub_18012CA08.c)
 */

__int64 __fastcall sub_1800B5F68(__int64 a1, unsigned int a2, _QWORD *a3)
{
  char v5; // bl
  char v6; // di

  v5 = a1;
  if ( (a1 & 2) != 0 )
  {
    v6 = a1;
  }
  else
  {
    v6 = sub_18012CA08(*a3, a1);
    v5 = v6;
  }
  if ( a2 )
  {
    sub_18002713C((__int64)a3, v6, a2);
    if ( a2 - 3 <= 1 )
      sub_1800B5F14(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}
