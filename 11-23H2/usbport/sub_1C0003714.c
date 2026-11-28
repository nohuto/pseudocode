/*
 * XREFs of sub_1C0003714 @ 0x1C0003714
 * Callers:
 *     sub_1C0007B80 @ 0x1C0007B80 (sub_1C0007B80.c)
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C000B980 @ 0x1C000B980 (sub_1C000B980.c)
 *     sub_1C001CA60 @ 0x1C001CA60 (sub_1C001CA60.c)
 *     sub_1C00309C8 @ 0x1C00309C8 (sub_1C00309C8.c)
 *     sub_1C0030C00 @ 0x1C0030C00 (sub_1C0030C00.c)
 * Callees:
 *     sub_1C0006108 @ 0x1C0006108 (sub_1C0006108.c)
 *     sub_1C00063D0 @ 0x1C00063D0 (sub_1C00063D0.c)
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C00309C8 @ 0x1C00309C8 (sub_1C00309C8.c)
 */

__int64 __fastcall sub_1C0003714(__int64 a1, __int64 a2, ULONG_PTR a3, int a4, int a5, int a6)
{
  ULONG_PTR v6; // r14
  __int64 v9; // rbp
  __int64 v11; // rsi
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 result; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx

  v6 = *(_QWORD *)(a1 + 64);
  v9 = a4;
  sub_1C00117B0(v6);
  sub_1C00117B0(a3);
  if ( *(_DWORD *)(a3 + 52) == 2 )
    return sub_1C00309C8(a1, a2, a3, (unsigned int)v9, a5, a6);
  v11 = sub_1C00117CC(*(_QWORD *)(a3 + 440));
  sub_1C00063D0(a1, v12, a3, a5, a6);
  *(_DWORD *)(a3 + 200) = v9;
  v13 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 812937315;
    *(_QWORD *)(v14 + 8) = v9;
    *(_QWORD *)(v14 + 16) = v11;
    *(_QWORD *)(v14 + 24) = a3;
  }
  sub_1C0006490(a1, v6 + 3000);
  result = *(unsigned int *)(a3 + 108);
  if ( (result & 1) != 0 && (*(_DWORD *)(v11 + 32) & 0x1000) != 0 )
  {
    v16 = (_QWORD *)(a3 + 312);
    v17 = *(_QWORD **)(v11 + 384);
    if ( *v17 != v11 + 376 )
      __fastfail(3u);
    v16[1] = v17;
    *v16 = v11 + 376;
    *v17 = v16;
    *(_QWORD *)(v11 + 384) = v16;
    return sub_1C0006108(a1, v11, 21LL);
  }
  return result;
}
