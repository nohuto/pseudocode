/*
 * XREFs of NtfsPersistStorageReserveChanges
 * Callers:
 *     NtfsCommitCurrentTransaction
 *     NtfsCommonCleanup
 *     NtfsWriteUsnJournalChanges
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsFindRollbackStructByType
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStorageReserveAreaTable
 */

void __fastcall NtfsPersistStorageReserveChanges(__int64 a1)
{
  char v2; // r12
  char v3; // cl
  char v4; // r15
  __int64 v5; // rbx
  _QWORD **v6; // r9
  _QWORD *v7; // rdi
  int v8; // edi
  char v9; // r14
  __int64 v10; // r13
  _QWORD *i; // rax
  int v12; // ecx
  _WORD *v13; // r14
  unsigned int v14; // eax
  PVOID PoolWithTag; // rax
  _DWORD *v16; // rcx
  _QWORD *RollbackStructByType; // rax
  __int64 v18; // rdx
  char v19; // cl
  unsigned __int8 v20; // r14
  __int64 v21; // r13
  __int64 v22; // rcx
  int v23; // r8d
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // eax
  __int64 v27; // rdx
  int v28; // eax
  char v29; // [rsp+20h] [rbp-D8h]
  char v30; // [rsp+22h] [rbp-D6h]
  _QWORD v31[16]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v31, 0, sizeof(v31));
  v2 = 0;
  v30 = 0;
  v3 = 0;
  v29 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 96);
  v6 = (_QWORD **)(a1 + 272);
  v7 = *(_QWORD **)(a1 + 272);
  while ( v7 != v6 )
  {
    if ( *((_WORD *)v7 - 4) == 1827 && (*((_DWORD *)v7 - 1) & 0x200) != 0 )
    {
      v18 = v7[2];
      v19 = *(_BYTE *)(v18 + 38);
      v20 = *((_BYTE *)v7 + 85);
      if ( v19 == v20 && *(_QWORD *)(v18 + 40) == v7[11] )
      {
        v3 = v29;
      }
      else
      {
        v21 = v7[2];
        if ( v19 != v20 && (*(_DWORD *)(v18 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, v18, 0LL);
          v21 = v7[2];
          v20 = *((_BYTE *)v7 + 85);
        }
        if ( !v2 )
        {
          memset(v31, 0, sizeof(v31));
          v30 = 1;
        }
        if ( *(_BYTE *)(v21 + 38) )
        {
          v31[*(unsigned __int8 *)(v21 + 38)] += *(_QWORD *)(v21 + 40);
        }
        if ( v20 )
        {
          v31[v20] -= v7[11];
        }
        v3 = v29;
        if ( (*(_DWORD *)(v5 + 10976) & 2) != 0 )
        {
          if ( !v29 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10768), 1u);
            v3 = 1;
            v29 = 1;
            v20 = *((_BYTE *)v7 + 85);
          }
          if ( (*(_DWORD *)(v5 + 10976) & 2) != 0 )
          {
            v22 = v7[2];
            if ( (*(_QWORD *)(v22 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v5 + 11608) )
            {
              v23 = *(unsigned __int16 *)(v5 + 11604);
              if ( (!_bittest(&v23, *(unsigned __int8 *)(v22 + 38)) & !_bittest(&v23, v20)) == 0 )
              {
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10768), 1u);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                }
                v24 = v7[2];
                v25 = *(unsigned __int8 *)(v24 + 38);
                v26 = *(unsigned __int16 *)(v5 + 11604);
                if ( _bittest(&v26, v25) )
                {
                  *(_QWORD *)(v5 + 8 * v25 + 11616) += *(_QWORD *)(v24 + 40);
                }
                v27 = *((unsigned __int8 *)v7 + 85);
                v28 = *(unsigned __int16 *)(v5 + 11604);
                if ( _bittest(&v28, v27) )
                {
                  *(_QWORD *)(v5 + 8 * v27 + 11616) -= v7[11];
                }
                *((_DWORD *)v7 - 1) |= 0x800u;
              }
            }
            v3 = v29;
          }
        }
        v6 = (_QWORD **)(a1 + 272);
      }
    }
    v7 = (_QWORD *)*v7;
    v2 = v30;
  }
  if ( v2 )
  {
    v8 = 1;
    v9 = 0;
    while ( v8 <= 15 )
    {
      v10 = v31[v8];
      if ( v10 )
      {
        if ( !v3 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10768), 1u);
          v29 = 1;
        }
        v13 = NtfsAddStructToRollbackList(a1, 1864, v5, 1);
        if ( (*((_DWORD *)v13 + 1) & 1) == 0 )
        {
          v14 = *(_DWORD *)(v5 + 10980);
          if ( v14 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 'rStN');
            *((_QWORD *)v13 + 5) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v5 + 10984), *(unsigned int *)(v5 + 10980));
          }
          *((_DWORD *)v13 + 8) = *(_DWORD *)(v5 + 10980);
          *((_DWORD *)v13 + 1) |= 1u;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10768), 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        *(_DWORD *)(a1 + 8) |= 1u;
        if ( !v4 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v5 + 10872), 1u);
          v4 = 1;
        }
        v16 = *(_DWORD **)(v5 + 8LL * v8 + 11112);
        *v16 += v10;
        *(_QWORD *)(v5 + 8LL * v8 + 11240) -= v10;
        v9 = 1;
        v3 = v29;
      }
      ++v8;
    }
    v6 = (_QWORD **)(a1 + 272);
    if ( v9 )
    {
      for ( i = *v6; i != v6; i = (_QWORD *)*i )
      {
        if ( *((_WORD *)i - 4) == 1827 )
        {
          v12 = *((_DWORD *)i - 1);
          if ( (v12 & 0x200) != 0 )
          {
            *((_DWORD *)i - 1) = v12 | 0x400;
          }
        }
      }
    }
  }
  else
  {
    v9 = 0;
  }
  if ( v4 )
  {
    ExReleaseResourceLite((PERESOURCE)(v5 + 10872));
    v6 = (_QWORD **)(a1 + 272);
  }
  if ( v9 )
  {
    goto LABEL_19;
  }
  RollbackStructByType = NtfsFindRollbackStructByType(v6, 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
  {
    RollbackStructByType = 0LL;
  }
  if ( RollbackStructByType )
  {
LABEL_19:
    NtfsUpdateStorageReserveAreaTable((_LIST_ENTRY *)a1, v5);
  }
  *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v29 )
  {
    ExReleaseResourceLite((PERESOURCE)(v5 + 10768));
  }
}
