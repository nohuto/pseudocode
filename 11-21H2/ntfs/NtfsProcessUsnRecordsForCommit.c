/*
 * XREFs of NtfsProcessUsnRecordsForCommit @ 0x1C000CA40
 * Callers:
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     TxfAllocateTopsRange @ 0x1C0276400 (TxfAllocateTopsRange.c)
 * Callees:
 *     NtfsUsnDeleteRangeTrack @ 0x1C0067560 (NtfsUsnDeleteRangeTrack.c)
 */

__int64 __fastcall NtfsProcessUsnRecordsForCommit(__int64 a1)
{
  char *v1; // rbp
  char *v3; // rbx
  char *v4; // r14
  __int64 v5; // rdi
  __int64 result; // rax
  _QWORD *v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 *v11; // rax
  __int64 **v12; // r8
  _QWORD *v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // r9
  __int64 v16; // rcx
  __int64 **v17; // r8
  __int64 v18; // rcx
  _QWORD *v19; // rcx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  _DWORD *v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rax
  _QWORD *v25; // r8
  __int64 *v26; // rdx
  __int64 v27; // rcx
  __int64 **v28; // rax
  _QWORD *v29; // rdx
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rax

  v1 = (char *)(a1 + 240);
  v3 = (char *)(a1 + 240);
  v4 = 0LL;
  while ( 1 )
  {
    v5 = *((_QWORD *)v3 + 1);
    if ( v5 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 1992LL));
      v7 = *(_QWORD **)(v5 + 288);
      if ( v7 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x80000) != 0
          || (v32 = *(_QWORD *)(v5 + 320)) != 0 && *(_QWORD *)(v32 + 24) )
        {
          v8 = v7[29];
          if ( v8 > *(_QWORD *)(v5 + 280) && (*(_DWORD *)(a1 + 4) & 0x800000) == 0 )
            *(_QWORD *)(v5 + 280) = v8;
          if ( *((int *)v7 + 62) < 0 )
          {
            v23 = v7[4];
            v24 = v7 + 4;
            v7[31] = 0LL;
            if ( v23 )
            {
              if ( *(_QWORD **)(v23 + 8) != v24 || (v25 = (_QWORD *)v7[5], (_QWORD *)*v25 != v24) )
LABEL_41:
                __fastfail(3u);
              *v25 = v23;
              v26 = v7 + 2;
              *(_QWORD *)(v23 + 8) = v25;
              *v24 = 0LL;
              v27 = *v26;
              if ( *v26 )
              {
                if ( *(__int64 **)(v27 + 8) != v26 )
                  goto LABEL_41;
                v28 = (__int64 **)v26[1];
                if ( *v28 != v26 )
                  goto LABEL_41;
                *v28 = (__int64 *)v27;
                *(_QWORD *)(v27 + 8) = v28;
                *v26 = 0LL;
              }
            }
          }
          else
          {
            v9 = *(_QWORD *)(v5 + 320);
            if ( !v9 || !*(_QWORD *)(v9 + 24) )
            {
              v10 = v7[4];
              v11 = v7 + 4;
              if ( v10 )
              {
                if ( *(__int64 **)(v10 + 8) != v11 )
                  goto LABEL_41;
                v12 = (__int64 **)v7[5];
                if ( *v12 != v11 )
                  goto LABEL_41;
                *v12 = (__int64 *)v10;
                *(_QWORD *)(v10 + 8) = v12;
                v13 = v7 + 2;
                v14 = v7[2];
                if ( v14 )
                {
                  if ( *(_QWORD **)(v14 + 8) != v13 )
                    goto LABEL_41;
                  v15 = (_QWORD *)v7[3];
                  if ( (_QWORD *)*v15 != v13 )
                    goto LABEL_41;
                  *v15 = v14;
                  *(_QWORD *)(v14 + 8) = v15;
                  *v13 = 0LL;
                }
              }
              v16 = *(_QWORD *)(a1 + 96) + 1976LL;
              v17 = *(__int64 ***)(*(_QWORD *)(a1 + 96) + 1984LL);
              if ( *v17 != (__int64 *)v16 )
                goto LABEL_41;
              *v11 = v16;
              v7[5] = v17;
              *v17 = v11;
              *(_QWORD *)(v16 + 8) = v11;
              if ( *(_DWORD *)(v5 + 20) )
              {
                v18 = v7[6];
                if ( v18 && ((*(_DWORD *)(v18 + 144) & 1) != 0 || *(_QWORD *)(v18 + 136)) )
                {
                  v19 = v7 + 2;
                  if ( !v7[2] )
                  {
                    v20 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 2064LL);
                    v21 = *(_QWORD **)(v20 + 8);
                    if ( *v21 != v20 )
                      goto LABEL_41;
                    *v19 = v20;
                    v19[1] = v21;
                    *v21 = v19;
                    *(_QWORD *)(v20 + 8) = v19;
                  }
                }
              }
              else
              {
                v29 = v7 + 2;
                v30 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 2048LL);
                v31 = *(_QWORD **)(v30 + 8);
                if ( *v31 != v30 )
                  goto LABEL_41;
                *v29 = v30;
                v29[1] = v31;
                *v31 = v29;
                *(_QWORD *)(v30 + 8) = v29;
              }
            }
          }
        }
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a1 + 96) + 1992LL));
      v22 = (_DWORD *)*((_QWORD *)v3 + 2);
      if ( v22 && (v22[36] & 0x20) != 0 )
      {
        NtfsUsnDeleteRangeTrack(v22);
        *((_QWORD *)v3 + 2) = 0LL;
      }
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v5 + 104) + 8LL));
      if ( v3 == v1 )
      {
        *(_OWORD *)(v3 + 8) = 0LL;
        *(_OWORD *)(v3 + 24) = 0LL;
      }
      else
      {
        *(_QWORD *)v4 = *(_QWORD *)v3;
        ExFreePoolWithTag(v3, 0);
        v3 = v4;
      }
    }
    result = *(_QWORD *)v3;
    if ( !*(_QWORD *)v3 )
      return result;
    v4 = v3;
    v3 = *(char **)v3;
  }
}
