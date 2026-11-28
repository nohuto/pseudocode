/*
 * XREFs of sub_1C002F45C @ 0x1C002F45C
 * Callers:
 *     sub_1C002DDC0 @ 0x1C002DDC0 (sub_1C002DDC0.c)
 *     sub_1C002F5EC @ 0x1C002F5EC (sub_1C002F5EC.c)
 *     sub_1C002F85C @ 0x1C002F85C (sub_1C002F85C.c)
 *     sub_1C002FBDC @ 0x1C002FBDC (sub_1C002FBDC.c)
 *     sub_1C002FCC8 @ 0x1C002FCC8 (sub_1C002FCC8.c)
 *     sub_1C002FF70 @ 0x1C002FF70 (sub_1C002FF70.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001DAD0 @ 0x1C001DAD0 (sub_1C001DAD0.c)
 *     sub_1C002EF54 @ 0x1C002EF54 (sub_1C002EF54.c)
 */

__int64 __fastcall sub_1C002F45C(_QWORD *a1, __int64 a2, int *a3)
{
  ULONG_PTR v3; // r15
  _QWORD *v6; // rdi
  ULONG_PTR v7; // rbx
  KSPIN_LOCK *v8; // rbp
  KIRQL v9; // r12
  _QWORD *v10; // rsi
  _QWORD *v11; // rbx
  unsigned int v12; // esi
  __int64 Pool2; // rax
  __int64 v14; // r9
  _QWORD *v15; // rbx
  __int64 v16; // rcx
  __int64 result; // rax

  v3 = *(_QWORD *)(a2 + 64);
  v6 = 0LL;
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F445052u);
  v7 = *(_QWORD *)(*(_QWORD *)(v3 + 16) + 64LL);
  sub_1C00117B0(v7, *(_DWORD *)v7, 0x4F444648u);
  v8 = (KSPIN_LOCK *)(v7 + 1312);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 1312));
  sub_1C00117B0((ULONG_PTR)a3, *a3, 0x48766544u);
  v10 = (_QWORD *)(v7 + 1296);
  v11 = *(_QWORD **)(v7 + 1296);
  while ( v11 != v10 )
  {
    v6 = v11 - 4;
    sub_1C00117B0((ULONG_PTR)(v11 - 4), *((_DWORD *)v11 - 8), 0x43737542u);
    if ( a3 == (int *)v11[4] )
      break;
    v11 = (_QWORD *)*v11;
    v6 = 0LL;
  }
  KeReleaseSpinLock(v8, v9);
  if ( !v6 )
  {
    Pool2 = ExAllocatePool2(64LL, 72LL, 1885500277LL);
    v15 = (_QWORD *)Pool2;
    if ( !Pool2 )
    {
      v12 = -1073741670;
      goto LABEL_12;
    }
    *(_DWORD *)Pool2 = 1131640130;
    v6 = (_QWORD *)Pool2;
    *(_QWORD *)(Pool2 + 48) = a2;
    v16 = *(_QWORD *)(v3 + 16);
    *(_QWORD *)(Pool2 + 56) = v16;
    *(_DWORD *)(Pool2 + 4) = 0;
    v12 = sub_1C001DAD0(v16, (ULONG_PTR)a3, Pool2, v14, 0x54437362u, 0);
    if ( (v12 & 0xC0000000) == 0xC0000000 )
    {
      ExFreePoolWithTag(v15, 0x70627375u);
      v6 = 0LL;
      goto LABEL_12;
    }
    v15[8] = a3;
    sub_1C002EF54((ULONG_PTR)v15, 1);
  }
  v12 = 0;
LABEL_12:
  result = v12;
  *a1 = v6;
  return result;
}
