/*
 * XREFs of sub_1C003AC50 @ 0x1C003AC50
 * Callers:
 *     sub_1C0015EE0 @ 0x1C0015EE0 (sub_1C0015EE0.c)
 *     sub_1C003020C @ 0x1C003020C (sub_1C003020C.c)
 *     sub_1C0039DE4 @ 0x1C0039DE4 (sub_1C0039DE4.c)
 *     sub_1C003A52C @ 0x1C003A52C (sub_1C003A52C.c)
 *     sub_1C003A754 @ 0x1C003A754 (sub_1C003A754.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 */

__int64 __fastcall sub_1C003AC50(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  ULONG_PTR v4; // rbx
  __int64 v7; // rbp
  KSPIN_LOCK *v9; // r15
  KIRQL v10; // r12
  unsigned int v11; // ebx
  __int64 Pool2; // rax
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  _QWORD *v18; // rcx

  v4 = *(_QWORD *)(a1 + 64);
  v7 = a4;
  sub_1C00117B0(v4, *(_DWORD *)v4, 0x4F444648u);
  v9 = (KSPIN_LOCK *)(v4 + 4688);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 4688));
  sub_1C00117B0(a2, *(_DWORD *)a2, 0x54546368u);
  if ( *(_DWORD *)(a2 + 4) == 1 )
  {
    v11 = -1073741810;
  }
  else
  {
    Pool2 = ExAllocatePool2(64LL, 40LL, 1885500277LL);
    v11 = 0;
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = a2;
      *(_DWORD *)Pool2 = 1383363652;
      *(_QWORD *)(Pool2 + 16) = a3;
      *(_DWORD *)(Pool2 + 4) = v7;
      v13 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v13 + 40) )
      {
        v14 = *(_QWORD *)(v13 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
        *(_DWORD *)v14 = 761688692;
        *(_QWORD *)(v14 + 8) = a2;
        *(_QWORD *)(v14 + 16) = a3;
        *(_QWORD *)(v14 + 24) = v7;
      }
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 828797556;
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = Pool2;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
      v17 = (_QWORD *)(Pool2 + 24);
      v18 = *(_QWORD **)(a2 + 56);
      if ( *v18 != a2 + 48 )
        __fastfail(3u);
      *v17 = a2 + 48;
      *(_QWORD *)(Pool2 + 32) = v18;
      *v18 = v17;
      *(_QWORD *)(a2 + 56) = v17;
    }
    else
    {
      v11 = -1073741670;
    }
  }
  KeReleaseSpinLock(v9, v10);
  return v11;
}
