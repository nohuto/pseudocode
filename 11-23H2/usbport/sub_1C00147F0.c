/*
 * XREFs of sub_1C00147F0 @ 0x1C00147F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C00106D4 @ 0x1C00106D4 (sub_1C00106D4.c)
 *     sub_1C0010754 @ 0x1C0010754 (sub_1C0010754.c)
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C0011F04 @ 0x1C0011F04 (sub_1C0011F04.c)
 *     sub_1C0013CB4 @ 0x1C0013CB4 (sub_1C0013CB4.c)
 *     sub_1C001E6DC @ 0x1C001E6DC (sub_1C001E6DC.c)
 */

__int64 __fastcall sub_1C00147F0(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // r12
  _QWORD *v5; // rbp
  __int64 v6; // rdx
  unsigned int v7; // r15d
  __int64 v8; // rcx
  int v9; // r8d
  _QWORD *i; // rdi
  ULONG_PTR v11; // rcx
  ULONG_PTR v12; // rax
  int v13; // ebx
  __int64 v14; // rdx
  __int64 v15; // rcx

  sub_1C00117B0(a1, *(_DWORD *)a1, 0x43737542u);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F445052u);
  v5 = *(_QWORD **)(v4 + 16);
  sub_1C00117B0(v5[8], *(_DWORD *)v5[8], 0x4F444648u);
  sub_1C0010754(*(_QWORD *)(v4 + 16));
  v6 = v5[8];
  v7 = 0;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 1986284364;
    *(_QWORD *)(v8 + 8) = a2;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  if ( (unsigned __int8)sub_1C001E6DC((_DWORD)v5, a2, v9, 0) )
  {
    for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
    {
      sub_1C00117B0((ULONG_PTR)(i - 4), *((_DWORD *)i - 8), 0x48706950u);
      v11 = *(i - 1);
      if ( v11 != 235802126 )
      {
        v12 = sub_1C00117CC(v11);
        v13 = v12;
        if ( (unsigned int)sub_1C0011F04((__int64)v5, v12) )
          sub_1C0013CB4(v5, v13);
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
  v14 = v5[8];
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
    *(_DWORD *)v15 = 1986284373;
    *(_QWORD *)(v15 + 8) = a2;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v14 + 1576), 16, 1, 0);
  sub_1C00106D4(*(_QWORD *)(v4 + 16));
  return v7;
}
