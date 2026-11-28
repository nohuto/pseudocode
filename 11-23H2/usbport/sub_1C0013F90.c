/*
 * XREFs of sub_1C0013F90 @ 0x1C0013F90
 * Callers:
 *     sub_1C00128FC @ 0x1C00128FC (sub_1C00128FC.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C001FA40 @ 0x1C001FA40 (sub_1C001FA40.c)
 */

__int64 __fastcall sub_1C0013F90(__int64 a1, ULONG_PTR a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // r15
  unsigned int v8; // ebx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int *v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rcx
  PVOID v14; // r14
  unsigned int v15; // eax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // rcx

  v5 = a4;
  v8 = 0;
  sub_1C00117B0(a2, *(_DWORD *)(a2 + 48), 0x43787254u);
  v9 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v9 + 40) )
  {
    v10 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v10 = 808546373;
    *(_QWORD *)(v10 + 8) = a3;
    *(_QWORD *)(v10 + 16) = v5;
    *(_QWORD *)(v10 + 24) = 0LL;
  }
  v11 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v11, *v11, 0x4F444648u);
  if ( (v11[332] & 0x10) != 0 || (v11[419] & 0x40) != 0 )
  {
    v23 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v23 + 40) )
    {
      v24 = *(_QWORD *)(v23 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
      *(_DWORD *)v24 = 842100805;
      *(_QWORD *)(v24 + 8) = 0LL;
      *(_QWORD *)(v24 + 16) = 0LL;
      *(_QWORD *)(v24 + 24) = 0LL;
    }
    return 1;
  }
  else
  {
    v12 = *(_QWORD *)(a2 + 232);
    if ( v12
      && *(_DWORD *)(a2 + 356)
      && ((v13 = *(_QWORD *)(v12 + 48), (*(_BYTE *)(v13 + 10) & 5) != 0)
        ? (v14 = *(PVOID *)(v13 + 24))
        : (v14 = MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, dword_1C0049780 | 0x40000010u)),
          v14 && (v15 = *(_DWORD *)(a2 + 356), v15 >= (unsigned int)v5)) )
    {
      sub_1C001FA40(v14, 0LL, v15);
      *(_DWORD *)(a2 + 196) = v5;
      *(_DWORD *)(v12 + 36) = v5;
      sub_1C001F740(v14, a3, v5);
      v16 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v16 + 40) )
      {
        v17 = *(_QWORD *)(v16 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
        *(_DWORD *)v17 = 858878021;
        *(_QWORD *)(v17 + 8) = a3;
        *(_QWORD *)(v17 + 16) = v14;
        *(_QWORD *)(v17 + 24) = v5;
      }
    }
    else
    {
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 825323589;
        *(_QWORD *)(v20 + 8) = v5;
        *(_QWORD *)(v20 + 16) = *(unsigned int *)(a2 + 356);
        *(_QWORD *)(v20 + 24) = 0LL;
      }
      if ( v12 )
        *(_DWORD *)(v12 + 36) = 0;
      v21 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v21 + 40) )
      {
        v22 = *(_QWORD *)(v21 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v21 + 24)) & *(_DWORD *)(v21 + 32));
        *(_DWORD *)v22 = 875655237;
        *(_QWORD *)(v22 + 8) = 0LL;
        *(_QWORD *)(v22 + 16) = 0LL;
        *(_QWORD *)(v22 + 24) = 0LL;
      }
      return 2;
    }
  }
  return v8;
}
