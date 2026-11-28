/*
 * XREFs of NtfsSnapshotScbInternal @ 0x1C001C7E0
 * Callers:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostWriteProcessing @ 0x1C000F7D0 (NtfsPostWriteProcessing.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     NtfsAllocateAttribute @ 0x1C012142C (NtfsAllocateAttribute.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsSnapshotScbInternal(_QWORD *a1, __int64 a2, char a3)
{
  _QWORD *v3; // r14
  int v4; // esi
  _QWORD *result; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  _QWORD *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // rcx
  _QWORD *v16; // rax
  unsigned int v17; // edx
  unsigned int v18; // edx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r9
  unsigned int v23; // r8d
  _QWORD *i; // rdx

  v3 = a1 + 34;
  v4 = 0;
  result = (_QWORD *)a1[34];
  v8 = 0LL;
  if ( result != v3 )
  {
    while ( *((_WORD *)result - 4) != 1831 )
    {
      result = (_QWORD *)*result;
      if ( result == v3 )
        goto LABEL_2;
    }
    v8 = result - 1;
  }
LABEL_2:
  if ( (a3 || (*(_DWORD *)(a2 + 192) & 0x200) != 0) && !*(_QWORD *)(a2 + 480) )
  {
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 184) + 72LL) || (result = *(_QWORD **)(a2 + 176), result[10]) )
    {
      if ( v8 )
        v9 = ExAllocateFromNPagedLookasideList(&NtfsScbSnapshotLookasideList);
      else
        v9 = a1 + 68;
      *(_DWORD *)v9 = 6817575;
      v10 = v9 + 1;
      v11 = (_QWORD *)v3[1];
      if ( (_QWORD *)*v11 != v3 )
        __fastfail(3u);
      *v10 = v3;
      v9[2] = v11;
      *v11 = v10;
      v3[1] = v10;
      if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
      {
        v9[3] = *(_QWORD *)(a2 + 24);
        v9[4] = *(_QWORD *)(a2 + 32);
        v9[5] = *(_QWORD *)(a2 + 40);
        v9[6] = *(_QWORD *)(a2 + 448);
        v12 = *(_QWORD *)(a2 + 456);
      }
      else
      {
        v9[3] = 0LL;
        v12 = 0LL;
        v9[4] = 0LL;
        v9[5] = 0LL;
        v9[6] = 0LL;
      }
      v9[7] = v12;
      v9[8] = 0x7FFFFFFFFFFFFFFFLL;
      v9[10] = a2;
      v9[9] = 0LL;
      *((_DWORD *)v9 + 22) = *(_DWORD *)(a2 + 192) & 0x208;
      v13 = *(_QWORD *)(a2 + 184);
      *(_QWORD *)(a2 + 480) = v9;
      if ( a2 == *(_QWORD *)(v13 + 48) || a2 == *(_QWORD *)(v13 + 208) )
      {
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 624), 0LL);
        FsRtlTruncateLargeMcb((PLARGE_MCB)(a2 + 656), 0LL);
      }
      if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != a1[7] )
      {
        v14 = a1[17];
        if ( a2 != *(_QWORD *)(v14 + 56) )
        {
          v15 = *(_QWORD *)(a2 + 176);
          v16 = a1 + 5;
          v17 = 0;
          while ( *v16 != v15 )
          {
            ++v17;
            ++v16;
            if ( v17 >= 2 )
            {
              v18 = 0;
              v19 = (_QWORD *)(v14 + 40);
              while ( *v19 != v15 )
              {
                ++v18;
                ++v19;
                if ( v18 >= 2 )
                {
                  result = *(_QWORD **)(a2 + 480);
                  result[12] = 0LL;
                  goto LABEL_24;
                }
              }
              break;
            }
          }
        }
      }
      result = *(_QWORD **)(a2 + 480);
      result[12] = a1;
    }
  }
LABEL_24:
  v20 = *(_QWORD *)(a2 + 480);
  if ( v20 )
  {
    v21 = a1[17];
    if ( *(_QWORD *)(v20 + 96) != v21 )
    {
      if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != a1[7] && a2 != *(_QWORD *)(v21 + 56) )
      {
        v22 = *(_QWORD *)(a2 + 176);
        result = a1 + 5;
        v23 = 0;
        while ( *result != v22 )
        {
          ++v23;
          ++result;
          if ( v23 >= 2 )
          {
            for ( i = (_QWORD *)(v21 + 40); *i != v22; ++i )
            {
              if ( (unsigned int)++v4 >= 2 )
                return result;
            }
            break;
          }
        }
      }
      *(_QWORD *)(v20 + 96) = a1;
    }
  }
  return result;
}
