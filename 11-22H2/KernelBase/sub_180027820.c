/*
 * XREFs of sub_180027820 @ 0x180027820
 * Callers:
 *     GetComputerNameExW @ 0x180027B20 (GetComputerNameExW.c)
 *     sub_1800B12B4 @ 0x1800B12B4 (sub_1800B12B4.c)
 *     sub_180183250 @ 0x180183250 (sub_180183250.c)
 * Callees:
 *     sub_1800278CC @ 0x1800278CC (sub_1800278CC.c)
 */

__int64 __fastcall sub_180027820(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int *a5)
{
  int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rdx
  unsigned int v11; // [rsp+60h] [rbp+28h]

  v11 = 2 * *a5;
  v7 = sub_1800278CC(a1);
  if ( v7 == -1073741772 )
  {
    v11 = 2 * *a5;
    v7 = sub_1800278CC(0LL);
  }
  v8 = v11 >> 1;
  *a5 = v11 >> 1;
  if ( v7 >= 0 )
  {
    if ( !v8 )
      return (unsigned int)-1073741595;
    v9 = v8 - 1;
    if ( *(_WORD *)(a4 + 2 * v9) )
      return (unsigned int)-1073741595;
    else
      *a5 = v9;
  }
  return (unsigned int)v7;
}
