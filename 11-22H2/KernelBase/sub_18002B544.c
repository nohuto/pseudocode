/*
 * XREFs of sub_18002B544 @ 0x18002B544
 * Callers:
 *     sub_18000EC48 @ 0x18000EC48 (sub_18000EC48.c)
 *     sub_18001CEC8 @ 0x18001CEC8 (sub_18001CEC8.c)
 *     sub_18001D350 @ 0x18001D350 (sub_18001D350.c)
 *     sub_18001D3E0 @ 0x18001D3E0 (sub_18001D3E0.c)
 *     sub_18002B44C @ 0x18002B44C (sub_18002B44C.c)
 *     sub_18002BF94 @ 0x18002BF94 (sub_18002BF94.c)
 *     sub_1800A8E10 @ 0x1800A8E10 (sub_1800A8E10.c)
 *     sub_180164BDC @ 0x180164BDC (sub_180164BDC.c)
 * Callees:
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_1800636B8 @ 0x1800636B8 (sub_1800636B8.c)
 */

__int64 __fastcall sub_18002B544(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v4; // eax
  unsigned int v5; // ebp
  void *v7; // rcx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]
  _WORD *v9; // [rsp+50h] [rbp+18h]

  v2 = a2;
  if ( a2 > 0x3FFFFFFF )
  {
    sub_180013598((int)retaddr, 365, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", -2147023613);
    return 2147943683LL;
  }
  else
  {
    if ( !a2 )
    {
      v7 = *(void **)(a1 + 8);
      if ( v7 )
      {
        AppXFreeMemory_0(v7);
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_DWORD *)a1 = 0;
      }
      *(_DWORD *)(a1 + 16) = 0;
      return 0LL;
    }
    if ( a2 + 1 == *(_DWORD *)(a1 + 16) )
      return 0LL;
    v4 = sub_1800636B8(*(PVOID *)(a1 + 8));
    v5 = v4;
    if ( v4 >= 0 )
    {
      *(_QWORD *)(a1 + 8) = v9;
      *(_DWORD *)(a1 + 16) = v2 + 1;
      if ( *(_DWORD *)a1 > (unsigned int)v2 )
      {
        *(_DWORD *)a1 = v2;
        v9[v2] = 0;
      }
      else if ( *(_DWORD *)a1 < (unsigned int)v2 && !*(_DWORD *)a1 )
      {
        *v9 = 0;
      }
      return 0LL;
    }
    sub_180013598((int)retaddr, 398, (int)"onecore\\base\\appmodel\\common\\widestring.cpp", v4);
    return v5;
  }
}
