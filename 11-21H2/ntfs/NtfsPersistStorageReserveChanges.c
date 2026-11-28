/*
 * XREFs of NtfsPersistStorageReserveChanges @ 0x1C010C048
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsAddStructToRollbackList @ 0x1C0127DF0 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsPersistStorageReserveChanges(__int64 a1)
{
  __int64 v2; // r9
  char v3; // dl
  char v4; // r12
  char v5; // r14
  __int64 v6; // rbx
  __int64 *v7; // rcx
  __int64 *i; // rdi
  int v9; // edi
  char v10; // r15
  __int64 v11; // r12
  _QWORD *v12; // rcx
  _QWORD *j; // rax
  __int64 v14; // r13
  int v15; // ecx
  unsigned int v16; // eax
  PVOID PoolWithTag; // rax
  _DWORD *v18; // rcx
  int v19; // ecx
  _QWORD *RollbackStructByType; // rax
  __int64 v21; // rdx
  char v22; // cl
  unsigned __int8 v23; // r15
  __int64 v24; // r13
  int v25; // eax
  int v26; // r8d
  __int64 v27; // rdx
  int v28; // eax
  __int64 v29; // rdx
  int v30; // eax
  char v31; // [rsp+20h] [rbp-D8h]
  char v32; // [rsp+21h] [rbp-D7h]
  char v33; // [rsp+22h] [rbp-D6h]
  _QWORD v34[16]; // [rsp+40h] [rbp-B8h] BYREF

  memset(v34, 0, sizeof(v34));
  v3 = 0;
  v31 = 0;
  v4 = 0;
  v32 = 0;
  v5 = 0;
  v33 = 0;
  v6 = *(_QWORD *)(a1 + 96);
  v7 = (__int64 *)(a1 + 224);
  for ( i = *(__int64 **)(a1 + 224); i != v7; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i - 4) == 1827 && (*((_DWORD *)i - 1) & 0x200) != 0 )
    {
      v21 = i[2];
      v22 = *(_BYTE *)(v21 + 38);
      v23 = *((_BYTE *)i + 85);
      if ( v22 == v23 && *(_QWORD *)(v21 + 40) == i[11] )
      {
        v3 = v31;
      }
      else
      {
        v24 = i[2];
        if ( v22 != v23 && (*(_DWORD *)(v21 + 4) & 0x10) != 0 )
        {
          NtfsUpdateStandardInformation(a1, v21, 0LL, v2);
          v24 = i[2];
          v23 = *((_BYTE *)i + 85);
        }
        v3 = v31;
        if ( !v31 )
        {
          memset(v34, 0, sizeof(v34));
          v3 = 1;
          v31 = 1;
        }
        if ( *(_BYTE *)(v24 + 38) )
          v34[*(unsigned __int8 *)(v24 + 38)] += *(_QWORD *)(v24 + 40);
        if ( v23 )
          v34[v23] -= i[11];
        v25 = *(_DWORD *)(v6 + 10720);
        if ( (v25 & 2) != 0 )
        {
          if ( !v4 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10512), 1u);
            v4 = 1;
            v32 = 1;
            v25 = *(_DWORD *)(v6 + 10720);
          }
          if ( (v25 & 2) != 0 )
          {
            v2 = i[2];
            if ( (*(_QWORD *)(v2 + 8) & 0xFFFFFFFFFFFFuLL) < *(_QWORD *)(v6 + 11352) )
            {
              v26 = *(unsigned __int16 *)(v6 + 11348);
              if ( (!_bittest(&v26, *(unsigned __int8 *)(v2 + 38)) & !_bittest(&v26, *((unsigned __int8 *)i + 85))) == 0 )
              {
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10512), 1u);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                  v2 = i[2];
                  LOWORD(v26) = *(_WORD *)(v6 + 11348);
                }
                v27 = *(unsigned __int8 *)(v2 + 38);
                v28 = (unsigned __int16)v26;
                if ( _bittest(&v28, v27) )
                {
                  *(_QWORD *)(v6 + 8 * v27 + 11360) += *(_QWORD *)(v2 + 40);
                  LOWORD(v26) = *(_WORD *)(v6 + 11348);
                }
                v29 = *((unsigned __int8 *)i + 85);
                v30 = (unsigned __int16)v26;
                if ( _bittest(&v30, v29) )
                  *(_QWORD *)(v6 + 8 * v29 + 11360) -= i[11];
                *((_DWORD *)i - 1) |= 0x800u;
              }
            }
          }
          v3 = v31;
        }
      }
      v7 = (__int64 *)(a1 + 224);
    }
  }
  if ( v3 )
  {
    v9 = 1;
    v10 = 0;
    while ( v9 <= 15 )
    {
      v11 = v34[v9];
      if ( v11 )
      {
        if ( !v32 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10512), 1u);
          v32 = 1;
        }
        v14 = NtfsAddStructToRollbackList(a1, 1864LL, v6, 1LL);
        v15 = *(_DWORD *)(v14 + 4);
        if ( (v15 & 1) == 0 )
        {
          v16 = *(_DWORD *)(v6 + 10724);
          if ( v16 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16, 0x7253744Eu);
            *(_QWORD *)(v14 + 40) = PoolWithTag;
            memmove(PoolWithTag, *(const void **)(v6 + 10728), *(unsigned int *)(v6 + 10724));
            v16 = *(_DWORD *)(v6 + 10724);
            v15 = *(_DWORD *)(v14 + 4);
          }
          *(_DWORD *)(v14 + 32) = v16;
          *(_DWORD *)(v14 + 4) = v15 | 1;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10512), 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        *(_DWORD *)(a1 + 8) |= 1u;
        if ( !v5 )
        {
          ExAcquireResourceExclusiveLite((PERESOURCE)(v6 + 10616), 1u);
          v5 = 1;
        }
        v18 = *(_DWORD **)(v6 + 8LL * v9 + 10856);
        *v18 += v11;
        *(_QWORD *)(v6 + 8LL * v9 + 10984) -= v11;
        v10 = 1;
        v33 = 1;
      }
      else
      {
        v10 = v33;
      }
      ++v9;
    }
    if ( v10 )
    {
      v12 = (_QWORD *)(a1 + 224);
      for ( j = *(_QWORD **)(a1 + 224); j != v12; j = (_QWORD *)*j )
      {
        if ( *((_WORD *)j - 4) == 1827 )
        {
          v19 = *((_DWORD *)j - 1);
          if ( (v19 & 0x200) != 0 )
            *((_DWORD *)j - 1) = v19 | 0x400;
          v12 = (_QWORD *)(a1 + 224);
        }
      }
    }
    v4 = v32;
  }
  else
  {
    v10 = 0;
  }
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 10616));
  if ( v10 )
    goto LABEL_20;
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 224), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
LABEL_20:
    NtfsUpdateStorageReserveAreaTable(a1);
  *(_DWORD *)(a1 + 8) &= ~1u;
  if ( v4 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 10512));
}
