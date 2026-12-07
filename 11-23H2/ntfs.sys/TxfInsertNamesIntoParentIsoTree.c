/*
 * XREFs of TxfInsertNamesIntoParentIsoTree
 * Callers:
 *     TxfAddLink
 *     TxfNewFileCreate
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRemoveLink
 *     TxfSetShortNameInfo
 *     TxfUpdateDupInfo
 * Callees:
 *     memmove
 *     memset
 *     TxfInsertIsoNames
 *     TxfRestoreIsoSnapshots
 *     TxfSetUpNtfsPtrs
 *     TxfTransAddTxfScbToPendingList
 */

_QWORD *__fastcall TxfInsertNamesIntoParentIsoTree(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        int a9,
        char **a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13,
        _QWORD *a14)
{
  _DWORD *v18; // rbx
  __int64 v19; // rdx
  unsigned int v20; // eax
  void *v21; // rcx
  __int64 v22; // rcx
  char *v23; // rdi
  __int16 v24; // ax
  __int16 v25; // ax
  char *v26; // rcx
  char *v27; // rax
  __int16 v28; // ax
  const void *v29; // rdx
  __int16 v30; // ax
  _QWORD *result; // rax
  char *v32; // [rsp+58h] [rbp-50h] BYREF
  char *v33; // [rsp+60h] [rbp-48h] BYREF
  char *v34; // [rsp+68h] [rbp-40h]
  _DWORD *v35; // [rsp+70h] [rbp-38h]

  v32 = 0LL;
  v33 = 0LL;
  v35 = 0LL;
  if ( !*(_QWORD *)(a4 + 512) )
  {
    TxfSetUpNtfsPtrs(a4, 0LL, 0);
  }
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a4 + 512) + 64LL) + 136LL), 1u);
  v18 = ExAllocateFromPagedLookasideList(&TxfIsoSnapshotLookasideList);
  v35 = v18;
  memset(v18, 0, 0x40uLL);
  if ( a8 )
  {
    v19 = *a8;
    if ( (unsigned __int16)v19 <= *a7 )
    {
      v19 = *a7;
    }
  }
  else
  {
    v19 = *a7;
  }
  *((_QWORD *)v18 + 2) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2 * v19, 'ifxT');
  if ( a8 )
  {
    v20 = *a8 >> 1;
  }
  else
  {
    v20 = 0;
  }
  v21 = 0LL;
  if ( a8 )
  {
    v21 = (void *)*((_QWORD *)a8 + 1);
  }
  TxfInsertIsoNames(a1, a4, *((void **)a7 + 1), *a7 >> 1, v21, v20, 0, &v32, &v33);
  v22 = *(_QWORD *)(a4 + 512);
  *((_QWORD *)v18 + 5) = v22;
  ++*(_DWORD *)(v22 + 28);
  v23 = v32;
  *a10 = v32;
  *a11 = 0LL;
  *a13 = 0;
  *a12 = 0;
  v24 = *(_WORD *)v23;
  if ( (*(_WORD *)v23 & 2) != 0 )
  {
    v25 = *(_WORD *)v23 & 3;
    if ( v25 == 2 )
    {
      v26 = v23;
    }
    else if ( v25 == 1 )
    {
      v26 = (char *)*((_QWORD *)v23 + 1);
    }
    else
    {
      v26 = 0LL;
    }
    v34 = v23;
    *a10 = v23;
    if ( *(__int16 *)v23 >= 0 )
    {
      *v18 |= 2u;
      *(_WORD *)v23 |= 0x8000u;
      *((_QWORD *)v26 + 3) = a2;
      v26[101] = a6;
      *(_OWORD *)(v26 + 44) = *(_OWORD *)a5;
      *(_OWORD *)(v26 + 60) = *(_OWORD *)(a5 + 16);
      *(_OWORD *)(v26 + 76) = *(_OWORD *)(a5 + 32);
      *(_QWORD *)(v26 + 92) = *(_QWORD *)(a5 + 48);
      *((_QWORD *)v26 + 2) = *(_QWORD *)(a3 + 8);
      *a12 = 1;
    }
    else
    {
      *((_WORD *)v18 + 13) = *(_WORD *)v23;
      *v18 |= 8u;
    }
    v27 = v33;
    if ( v33 && a8 )
    {
      *a11 = v33;
      v23 = v27;
      v34 = v27;
      if ( *(__int16 *)v27 < 0 )
      {
        *((_WORD *)v18 + 12) = *(_WORD *)v27;
        *v18 |= 4u;
      }
      else
      {
        if ( (*v18 & 2) == 0 )
        {
          *v18 |= 1u;
        }
        *(_WORD *)v27 |= 0x8000u;
        *a13 = 1;
      }
    }
  }
  else
  {
    v34 = v23;
    *((_WORD *)v18 + 12) = v24;
    *v18 |= 4u;
  }
  v28 = *(_WORD *)v23 & 3;
  if ( v28 )
  {
    if ( v28 == 1 )
    {
      v29 = v23 + 16;
    }
    else
    {
      v29 = v23 + 102;
      if ( v28 != 2 )
      {
        v29 = 0LL;
      }
    }
  }
  else
  {
    v29 = (const void *)*((_QWORD *)v23 + 1);
  }
  memmove(*((void **)v18 + 2), v29, 2LL * (unsigned __int8)v23[2]);
  v30 = 2 * (unsigned __int8)v23[2];
  *((_WORD *)v18 + 4) = v30;
  *((_WORD *)v18 + 5) = v30;
  if ( !TxfTransAddTxfScbToPendingList(a2, *(_QWORD *)(a4 + 512), 0) )
  {
    ++*(_DWORD *)(*(_QWORD *)(a4 + 512) + 28LL);
  }
  *((_QWORD *)v18 + 4) = *(_QWORD *)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v18;
  result = a14;
  if ( a14 )
  {
    *a14 = v18;
  }
  return result;
}
