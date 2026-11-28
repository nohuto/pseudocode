/*
 * XREFs of EfsRefreshCache @ 0x1C01E0850
 * Callers:
 *     EfspPostCreate @ 0x1C02A6E84 (EfspPostCreate.c)
 * Callees:
 *     memset @ 0x1C0037E40 (memset.c)
 *     SrpDeleteEnterpriseId @ 0x1C003E818 (SrpDeleteEnterpriseId.c)
 */

__int64 __fastcall EfsRefreshCache(__int128 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v8; // rbx
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  __int128 v12; // xmm0
  __int64 *v13; // rdi
  _QWORD *v14; // rax
  __int64 *v15; // r14
  __int64 *v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 **v19; // rax
  __int64 v20; // rdx

  v8 = MEMORY[0xFFFFF78000000014];
  v9 = ExAllocateFromPagedLookasideList(&stru_1C00ACA40);
  v10 = v9;
  if ( !v9 )
    return 3221225626LL;
  memset(v9, 0, 0x40uLL);
  v12 = *a1;
  v10[2] = a2;
  v10[3] = a3;
  *(_OWORD *)v10 = v12;
  v10[4] = a4;
  v10[5] = v8;
  ExAcquireFastMutex(&stru_1C00ACAD0);
  v13 = (__int64 *)qword_1C00ACAC0;
  if ( (__int64 *)qword_1C00ACAC0 != &qword_1C00ACAC0 )
  {
    do
    {
      v15 = v13 - 6;
      v16 = v13;
      v17 = v8 - *(v13 - 1);
      v13 = (__int64 *)*v13;
      if ( v17 <= (unsigned int)dword_1C00AC984 )
      {
        v18 = *v15 - *(_QWORD *)a1;
        if ( *v15 == *(_QWORD *)a1 )
          v18 = v15[1] - *((_QWORD *)a1 + 1);
        if ( v18 )
          continue;
      }
      if ( (__int64 *)v13[1] != v16 )
        goto LABEL_17;
      v19 = (__int64 **)v16[1];
      if ( *v19 != v16 )
        goto LABEL_17;
      *v19 = v13;
      v13[1] = (__int64)v19;
      ExFreePoolWithTag((PVOID)v15[2], 0);
      SrpDeleteEnterpriseId((void *)v15[3]);
      ExFreeToPagedLookasideList(&stru_1C00ACA40, v15);
    }
    while ( v13 != &qword_1C00ACAC0 );
    v20 = qword_1C00ACAC0;
    v14 = v10 + 6;
    if ( *(__int64 **)(qword_1C00ACAC0 + 8) == &qword_1C00ACAC0 )
    {
      *v14 = qword_1C00ACAC0;
      v10[7] = &qword_1C00ACAC0;
      *(_QWORD *)(v20 + 8) = v14;
      goto LABEL_16;
    }
LABEL_17:
    __fastfail(3u);
  }
  v14 = v10 + 6;
  if ( *(__int64 **)(qword_1C00ACAC0 + 8) != &qword_1C00ACAC0 )
    goto LABEL_17;
  *v14 = qword_1C00ACAC0;
  v10[7] = &qword_1C00ACAC0;
  v13[1] = (__int64)v14;
LABEL_16:
  qword_1C00ACAC0 = (__int64)v14;
  ExReleaseFastMutex(&stru_1C00ACAD0);
  return 0LL;
}
