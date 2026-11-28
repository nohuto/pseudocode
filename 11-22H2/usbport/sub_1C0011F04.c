/*
 * XREFs of sub_1C0011F04 @ 0x1C0011F04
 * Callers:
 *     sub_1C0013D88 @ 0x1C0013D88 (sub_1C0013D88.c)
 *     sub_1C00147F0 @ 0x1C00147F0 (sub_1C00147F0.c)
 *     sub_1C0015E24 @ 0x1C0015E24 (sub_1C0015E24.c)
 *     sub_1C0019D74 @ 0x1C0019D74 (sub_1C0019D74.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C00117CC @ 0x1C00117CC (sub_1C00117CC.c)
 *     sub_1C00123F0 @ 0x1C00123F0 (sub_1C00123F0.c)
 *     sub_1C0012430 @ 0x1C0012430 (sub_1C0012430.c)
 */

__int64 __fastcall sub_1C0011F04(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r15
  unsigned int v5; // esi
  __int64 v6; // rdx
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  _QWORD *v9; // rdi
  __int64 v10; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rbp
  __int64 v14; // rdx
  _QWORD *v15; // rbp
  __int64 v16; // rdx
  char v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  sub_1C00117B0(v2, *(_DWORD *)v2, 0x4F444648u);
  v17 = 0;
  sub_1C0012430(a1, &v17);
  v6 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_DWORD *)v7 = 811823205;
    *(_QWORD *)(v7 + 24) = a2;
  }
  v8 = *(_QWORD **)(v2 + 4432);
  while ( v8 != (_QWORD *)(v2 + 4432) )
  {
    v12 = *(_QWORD *)(a1 + 64);
    v13 = v8 - 2;
    if ( *(_QWORD *)(v12 + 40) )
    {
      v14 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v14 = 845377637;
      *(_QWORD *)(v14 + 8) = v8;
      *(_QWORD *)(v14 + 16) = v13[26];
      *(_QWORD *)(v14 + 24) = v13;
    }
    sub_1C00117B0((ULONG_PTR)(v8 - 2), *((_DWORD *)v13 + 12), 0x43787254u);
    v8 = (_QWORD *)*v8;
    if ( sub_1C00117CC(v13[55]) == a2 )
      ++v5;
  }
  v9 = *(_QWORD **)(v2 + 4392);
  while ( 1 )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( v9 == (_QWORD *)(v2 + 4392) )
      break;
    v15 = v9 - 37;
    if ( *(_QWORD *)(v10 + 40) )
    {
      v16 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_DWORD *)v16 = 862154853;
      *(_QWORD *)(v16 + 8) = v9;
      *(_QWORD *)(v16 + 16) = v15[26];
      *(_QWORD *)(v16 + 24) = v15;
    }
    sub_1C00117B0((ULONG_PTR)(v9 - 37), *((_DWORD *)v15 + 12), 0x43787254u);
    v9 = (_QWORD *)*v9;
    if ( sub_1C00117CC(v15[55]) == a2 )
      ++v5;
  }
  if ( *(_QWORD *)(v10 + 40) )
  {
    v6 = *(_QWORD *)(v10 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
    *(_QWORD *)(v6 + 8) = 0LL;
    *(_QWORD *)(v6 + 16) = 0LL;
    *(_DWORD *)v6 = 878932069;
    *(_QWORD *)(v6 + 24) = v5;
  }
  LOBYTE(v6) = v17;
  sub_1C00123F0(a1, v6);
  return v5;
}
