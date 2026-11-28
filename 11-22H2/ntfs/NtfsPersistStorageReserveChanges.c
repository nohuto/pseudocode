/*
 * XREFs of NtfsPersistStorageReserveChanges @ 0x1C015CC10
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134400 (NtfsAddStructToRollbackList.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D0B0 (NtfsUpdateStorageReserveAreaTable.c)
 */

void __fastcall NtfsPersistStorageReserveChanges(__int64 a1)
{
  __int64 v2; // r8
  char v3; // r12
  char v4; // cl
  char v5; // r15
  __int64 v6; // rbx
  _QWORD **v7; // r9
  _QWORD *v8; // rdi
  int v9; // edi
  char v10; // r14
  __int64 v11; // r13
  _QWORD *i; // rax
  int v13; // ecx
  _WORD *v14; // r14
  unsigned int v15; // eax
  PVOID PoolWithTag; // rax
  _DWORD *v17; // rcx
  _QWORD *RollbackStructByType; // rax
  __int64 v19; // rdx
  char v20; // cl
  unsigned __int8 v21; // r14
  __int64 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  __int64 v26; // rdx
  int v27; // eax
  char v28; // [rsp+20h] [rbp-D8h]
  char v29; // [rsp+22h] [rbp-D6h]
  _QWORD v30[16]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v30, 0, sizeof(v30));
  v3 = 0;
  v29 = 0;
  v4 = 0;
  v28 = 0;
  v5 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v7 = (_QWORD **)(a1 + 272);
  v8 = *(_QWORD **)(a1 + 272);
  while ( v8 != v7 )
  {
    if ( *((_WORD *)v8 - 4) == 1827 && (*((_DWORD *)v8 - 1) & 0x200) != 0 )
    {
      v19 = v8[2];
      v20 = *(_BYTE *)(v19 + 38);
      v21 = *((_BYTE *)v8 + 85);
      if ( v20 == v21 && *(_QWORD *)(v19 + 40) == v8[11] )
      {
        v4 = v28;
      }
      else
      {
        v22 = v8[2];
        if ( v20 != v21 && (*(_DWORD *)(v19 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, v19, 0LL);
          v22 = v8[2];
          v21 = *((_BYTE *)v8 + 85);
        }
        if ( !v3 )
        {
          memset(v30, 0, sizeof(v30));
          v29 = 1;
        }
        if ( *(_BYTE *)(v22 + 38) )
          v30[*(unsigned __int8 *)(v22 + 38)] += *(_QWORD *)(v22 + 40);
        if ( v21 )
          v30[v21] -= v8[11];
        v4 = v28;
        if ( (*(_DWORD *)(v6 + 10976) & 2) != 0 )
        {
          if ( !v28 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10768), 1u);
            v4 = 1;
            v28 = 1;
            v21 = *((_BYTE *)v8 + 85);
          }
          if ( (*(_DWORD *)(v6 + 10976) & 2) != 0 )
          {
            v23 = v8[2];
            if ( (*(_QWORD *)(v23 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v6 + 11608) )
            {
              v2 = *(unsigned __int16 *)(v6 + 11604);
              if ( (!_bittest((const int *)&v2, *(unsigned __int8 *)(v23 + 38)) & !_bittest((const int *)&v2, v21)) == 0 )
              {
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10768), 1u);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                }
                v24 = v8[2];
                v2 = *(unsigned __int8 *)(v24 + 38);
                v25 = *(unsigned __int16 *)(v6 + 11604);
                if ( _bittest(&v25, v2) )
                  *(_QWORD *)(v6 + 8 * v2 + 11616) += *(_QWORD *)(v24 + 40);
                v26 = *((unsigned __int8 *)v8 + 85);
                v27 = *(unsigned __int16 *)(v6 + 11604);
                if ( _bittest(&v27, v26) )
                  *(_QWORD *)(v6 + 8 * v26 + 11616) -= v8[11];
                *((_DWORD *)v8 - 1) |= 0x800u;
              }
            }
            v4 = v28;
          }
        }
        v7 = (_QWORD **)(a1 + 272);
      }
    }
    v8 = (_QWORD *)*v8;
    v3 = v29;
  }
  if ( v3 )
  {
    v9 = 1;
    v10 = 0;
    while ( v9 <= 15 )
    {
      v11 = v30[v9];
      if ( v11 )
      {
        if ( !v4 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10768), 1u);
          v28 = 1;
        }
        v14 = NtfsAddStructToRollbackList(a1, 1864, v6, 1);
        if ( (*((_DWORD *)v14 + 1) & 1) == 0 )
        {
          v15 = *(_DWORD *)(v6 + 10980);
          if ( v15 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v15, 0x7253744Eu);
            *((_QWORD *)v14 + 5) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v6 + 10984), *(unsigned int *)(v6 + 10980));
          }
          *((_DWORD *)v14 + 8) = *(_DWORD *)(v6 + 10980);
          *((_DWORD *)v14 + 1) |= 1u;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10768), 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        *(_DWORD *)(a1 + 8) |= 1u;
        if ( !v5 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10872), 1u);
          v5 = 1;
        }
        v17 = *(_DWORD **)(v6 + 8LL * v9 + 11112);
        *v17 += v11;
        *(_QWORD *)(v6 + 8LL * v9 + 11240) -= v11;
        v10 = 1;
        v4 = v28;
      }
      ++v9;
    }
    v7 = (_QWORD **)(a1 + 272);
    if ( v10 )
    {
      for ( i = *v7; i != v7; i = (_QWORD *)*i )
      {
        if ( *((_WORD *)i - 4) == 1827 )
        {
          v13 = *((_DWORD *)i - 1);
          if ( (v13 & 0x200) != 0 )
            *((_DWORD *)i - 1) = v13 | 0x400;
        }
      }
    }
  }
  else
  {
    v10 = 0;
  }
  if ( v5 )
  {
    ExReleaseResourceLite((PERESOURCE)(v6 + 10872));
    v7 = (_QWORD **)(a1 + 272);
  }
  if ( v10 )
    goto LABEL_19;
  RollbackStructByType = NtfsFindRollbackStructByType(v7, 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
LABEL_19:
    NtfsUpdateStorageReserveAreaTable(a1, v6, v2, v7);
  *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v28 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 10768));
}
