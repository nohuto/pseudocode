/*
 * XREFs of sub_1C00063D0 @ 0x1C00063D0
 * Callers:
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C0007B80 @ 0x1C0007B80 (sub_1C0007B80.c)
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C0009D60 @ 0x1C0009D60 (sub_1C0009D60.c)
 *     sub_1C000B980 @ 0x1C000B980 (sub_1C000B980.c)
 *     sub_1C0010988 @ 0x1C0010988 (sub_1C0010988.c)
 *     sub_1C0030458 @ 0x1C0030458 (sub_1C0030458.c)
 *     sub_1C00309C8 @ 0x1C00309C8 (sub_1C00309C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C00063D0(__int64 a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v5; // r10
  __int64 v7; // rcx
  _DWORD *v8; // rax
  int v9; // ecx
  __int64 v10; // rcx
  __int64 result; // rax

  v5 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v5 + 40) )
  {
    v7 = *(_QWORD *)(v5 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v5 + 24)) & *(_DWORD *)(v5 + 32));
    *(_DWORD *)v7 = 812929908;
    *(_QWORD *)(v7 + 8) = a3;
    *(_QWORD *)(v7 + 16) = a4;
    *(_QWORD *)(v7 + 24) = a5;
  }
  v8 = *(_DWORD **)(a1 + 64);
  if ( *v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v8, 0x4F444648uLL, 0LL);
  v9 = *(_DWORD *)(a3 + 112);
  if ( v9 == 1 || v9 == 4 )
  {
    if ( a5 != 1 && a5 != 4 )
      --v8[1092];
  }
  else if ( a5 == 4 || a5 == 1 )
  {
    ++v8[1092];
  }
  v10 = ((unsigned __int8)*(_DWORD *)(a3 + 616) + 1) & 0xF;
  *(_DWORD *)(a3 + 616) = v10;
  v10 *= 2LL;
  *(_DWORD *)(a3 + 8 * v10 + 620) = a4;
  result = *(unsigned int *)(a3 + 112);
  *(_DWORD *)(a3 + 8 * v10 + 624) = result;
  *(_DWORD *)(a3 + 8 * v10 + 628) = a5;
  *(_DWORD *)(a3 + 112) = a5;
  return result;
}
