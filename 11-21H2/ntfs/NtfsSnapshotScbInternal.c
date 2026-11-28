/*
 * XREFs of NtfsSnapshotScbInternal @ 0x1C001B760
 * Callers:
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPostWriteProcessing @ 0x1C001F518 (NtfsPostWriteProcessing.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 */

_SLIST_ENTRY *__fastcall NtfsSnapshotScbInternal(_QWORD *a1, __int64 a2, char a3)
{
  _SLIST_ENTRY *v3; // r14
  int v4; // esi
  _SLIST_ENTRY *result; // rax
  _QWORD *v8; // rcx
  PSLIST_ENTRY v9; // rcx
  _SLIST_ENTRY *v10; // rax
  _SLIST_ENTRY *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  _QWORD *v16; // rax
  unsigned int v17; // ecx
  unsigned int v18; // ecx
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rdx
  _SLIST_ENTRY *v22; // r9
  unsigned int v23; // r8d
  _SLIST_ENTRY **i; // rdx

  v3 = (_SLIST_ENTRY *)(a1 + 28);
  v4 = 0;
  result = (_SLIST_ENTRY *)a1[28];
  v8 = 0LL;
  if ( result != v3 )
  {
    while ( *((_WORD *)&result[-1].Next + 4) != 1831 )
    {
      result = result->Next;
      if ( result == v3 )
        goto LABEL_2;
    }
    v8 = &result[-1].Next + 1;
  }
LABEL_2:
  if ( (a3 || (*(_DWORD *)(a2 + 192) & 0x200) != 0) && !*(_QWORD *)(a2 + 480) )
  {
    if ( a2 != *(_QWORD *)(*(_QWORD *)(a2 + 184) + 72LL) || (result = *(_SLIST_ENTRY **)(a2 + 176), result[5].Next) )
    {
      if ( v8 )
      {
        ++dword_1C00A99D4;
        v9 = ExpInterlockedPopEntrySList(&NtfsScbSnapshotLookasideList);
        if ( !v9 )
        {
          ++dword_1C00A99D8;
          v9 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00A99F0)(
                               (unsigned int)dword_1C00A99E4,
                               (unsigned int)dword_1C00A99EC,
                               (unsigned int)dword_1C00A99E8);
        }
      }
      else
      {
        v9 = (PSLIST_ENTRY)(a1 + 67);
      }
      LODWORD(v9->Next) = 6817575;
      v10 = (_SLIST_ENTRY *)(&v9->Next + 1);
      v11 = (_SLIST_ENTRY *)*((_QWORD *)&v3->Next + 1);
      if ( v11->Next != v3 )
        __fastfail(3u);
      v10->Next = v3;
      v9[1].Next = v11;
      v11->Next = v10;
      *((_QWORD *)&v3->Next + 1) = v10;
      if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
      {
        *((_QWORD *)&v9[1].Next + 1) = *(_QWORD *)(a2 + 24);
        v9[2].Next = *(_SLIST_ENTRY **)(a2 + 32);
        *((_QWORD *)&v9[2].Next + 1) = *(_QWORD *)(a2 + 40);
        v9[3].Next = *(_SLIST_ENTRY **)(a2 + 448);
        v12 = *(_QWORD *)(a2 + 456);
      }
      else
      {
        *((_QWORD *)&v9[1].Next + 1) = 0LL;
        v12 = 0LL;
        v9[2].Next = 0LL;
        *((_QWORD *)&v9[2].Next + 1) = 0LL;
        v9[3].Next = 0LL;
      }
      *((_QWORD *)&v9[3].Next + 1) = v12;
      v9[4].Next = (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL;
      v9[5].Next = (_SLIST_ENTRY *)a2;
      *((_QWORD *)&v9[4].Next + 1) = 0LL;
      *((_DWORD *)&v9[5].Next + 2) = *(_DWORD *)(a2 + 192) & 0x208;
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
                  result = *(_SLIST_ENTRY **)(a2 + 480);
                  result[6].Next = 0LL;
                  goto LABEL_24;
                }
              }
              break;
            }
          }
        }
      }
      result = *(_SLIST_ENTRY **)(a2 + 480);
      result[6].Next = (_SLIST_ENTRY *)a1;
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
        v22 = *(_SLIST_ENTRY **)(a2 + 176);
        result = (_SLIST_ENTRY *)(a1 + 5);
        v23 = 0;
        while ( result->Next != v22 )
        {
          ++v23;
          result = (_SLIST_ENTRY *)((char *)result + 8);
          if ( v23 >= 2 )
          {
            for ( i = (_SLIST_ENTRY **)(v21 + 40); *i != v22; ++i )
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
