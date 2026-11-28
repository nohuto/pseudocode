/*
 * XREFs of sub_1C00309C8 @ 0x1C00309C8
 * Callers:
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C000ACD0 @ 0x1C000ACD0 (sub_1C000ACD0.c)
 *     sub_1C001CA60 @ 0x1C001CA60 (sub_1C001CA60.c)
 * Callees:
 *     sub_1C0003714 @ 0x1C0003714 (sub_1C0003714.c)
 *     sub_1C00063D0 @ 0x1C00063D0 (sub_1C00063D0.c)
 *     sub_1C0006490 @ 0x1C0006490 (sub_1C0006490.c)
 *     sub_1C000CF60 @ 0x1C000CF60 (sub_1C000CF60.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00331C4 @ 0x1C00331C4 (sub_1C00331C4.c)
 */

__int64 __fastcall sub_1C00309C8(__int64 a1, __int64 a2, ULONG_PTR a3, int a4, int a5, int a6)
{
  int *v6; // r14
  __int64 v9; // rbp
  __int64 v11; // r8
  __int64 v12; // rcx
  ULONG_PTR v13; // rbx
  __int64 v14; // rdx
  int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx

  v6 = *(int **)(a1 + 64);
  v9 = a4;
  sub_1C00117B0((ULONG_PTR)v6, *v6, 0x4F444648u);
  v11 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v11 + 40) )
  {
    v12 = *(_QWORD *)(v11 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
    *(_DWORD *)v12 = 811823219;
    *(_QWORD *)(v12 + 8) = a3;
    *(_QWORD *)(v12 + 16) = *(unsigned int *)(a3 + 196);
    *(_QWORD *)(v12 + 24) = v9;
  }
  sub_1C00117B0(a3, *(_DWORD *)(a3 + 48), 0x43787254u);
  v13 = *(_QWORD *)(a3 + 432);
  *(_DWORD *)(a3 + 200) = v9;
  sub_1C00117B0(v13, *(_DWORD *)(v13 + 48), 0x43787254u);
  if ( (*(_DWORD *)(a3 + 108) & 1) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v13 + 108), 1u);
  sub_1C00063D0(a1, v14, a3, a5, a6);
  if ( *(_DWORD *)(a3 + 112) != 12 )
  {
    if ( (*(_DWORD *)(v13 + 108) & 0x2000) != 0 )
    {
      v15 = *(_DWORD *)(a3 + 108);
      if ( (v15 & 1) == 0 && (v15 & 0x200) == 0 )
        *(_DWORD *)(a3 + 196) = 0;
    }
    else
    {
      *(_DWORD *)(v13 + 200) = v9;
      if ( (_DWORD)v9 )
        _InterlockedOr((volatile signed __int32 *)(v13 + 108), 0x2000u);
    }
    *(_DWORD *)(v13 + 196) += *(_DWORD *)(a3 + 196);
  }
  sub_1C000CF60(a1, a3);
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v17 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_QWORD *)(v17 + 16) = 0LL;
    *(_DWORD *)v17 = 828600435;
    *(_QWORD *)(v17 + 8) = v13;
    *(_QWORD *)(v17 + 24) = a3;
  }
  v18 = *(_QWORD *)(a3 + 480);
  if ( *(_QWORD *)(v18 + 8) != a3 + 480 || (v19 = *(_QWORD **)(a3 + 488), *v19 != a3 + 480) )
    __fastfail(3u);
  *v19 = v18;
  *(_QWORD *)(v18 + 8) = v19;
  sub_1C00331C4(a1, a3);
  ExFreePoolWithTag((PVOID)a3, 0x70627375u);
  if ( *(_QWORD *)(v13 + 464) != v13 + 464 )
    return sub_1C0006490(a1, (ULONG_PTR)(v6 + 864));
  v20 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v20 + 40) )
  {
    v21 = *(_QWORD *)(v20 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
    *(_QWORD *)(v21 + 16) = 0LL;
    *(_QWORD *)(v21 + 24) = 0LL;
    *(_DWORD *)v21 = 845377651;
    *(_QWORD *)(v21 + 8) = v13;
  }
  return sub_1C0003714(a1, a2, v13, *(_DWORD *)(v13 + 200), 15, 9);
}
