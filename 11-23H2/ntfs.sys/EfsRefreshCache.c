/*
 * XREFs of EfsRefreshCache
 * Callers:
 *     EfspPostCreate
 * Callees:
 *     memset
 *     SrpDeleteEnterpriseId
 */

__int64 __fastcall EfsRefreshCache(__int128 *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v8; // rax
  _QWORD *v9; // rsi
  __int128 v11; // xmm0
  __int64 *v12; // rdi
  _QWORD *v13; // rax
  __int64 *v14; // r14
  __int64 *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 **v18; // rax
  __int64 v19; // rdx

  v8 = ExAllocateFromPagedLookasideList(&stru_1C00ACA40);
  v9 = v8;
  if ( !v8 )
  {
    return 3221225626LL;
  }
  memset(v8, 0, 0x40uLL);
  v11 = *a1;
  v9[2] = a2;
  v9[3] = a3;
  *(_OWORD *)v9 = v11;
  v9[4] = a4;
  v9[5] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  ExAcquireFastMutex(&stru_1C00ACAD0);
  v12 = (__int64 *)qword_1C00ACAC0;
  if ( (__int64 *)qword_1C00ACAC0 != &qword_1C00ACAC0 )
  {
    do
    {
      v14 = v12 - 6;
      v15 = v12;
      v16 = *(_QWORD *)&SharedUserData.SystemTime.LowPart - *(v12 - 1);
      v12 = (__int64 *)*v12;
      if ( v16 <= (unsigned int)dword_1C00AC984 )
      {
        v17 = *v14 - *(_QWORD *)a1;
        if ( *v14 == *(_QWORD *)a1 )
        {
          v17 = v14[1] - *((_QWORD *)a1 + 1);
        }
        if ( v17 )
        {
          continue;
        }
      }
      if ( (__int64 *)v12[1] != v15 )
      {
        goto LABEL_17;
      }
      v18 = (__int64 **)v15[1];
      if ( *v18 != v15 )
      {
        goto LABEL_17;
      }
      *v18 = v12;
      v12[1] = (__int64)v18;
      ExFreePoolWithTag((PVOID)v14[2], 0);
      SrpDeleteEnterpriseId((void *)v14[3]);
      ExFreeToPagedLookasideList(&stru_1C00ACA40, v14);
    }
    while ( v12 != &qword_1C00ACAC0 );
    v19 = qword_1C00ACAC0;
    v13 = v9 + 6;
    if ( *(__int64 **)(qword_1C00ACAC0 + 8) == &qword_1C00ACAC0 )
    {
      *v13 = qword_1C00ACAC0;
      v9[7] = &qword_1C00ACAC0;
      *(_QWORD *)(v19 + 8) = v13;
      goto LABEL_16;
    }
LABEL_17:
    __fastfail(3u);
  }
  v13 = v9 + 6;
  if ( *(__int64 **)(qword_1C00ACAC0 + 8) != &qword_1C00ACAC0 )
  {
    goto LABEL_17;
  }
  *v13 = qword_1C00ACAC0;
  v9[7] = &qword_1C00ACAC0;
  v12[1] = (__int64)v13;
LABEL_16:
  qword_1C00ACAC0 = (__int64)v13;
  ExReleaseFastMutex(&stru_1C00ACAD0);
  return 0LL;
}
