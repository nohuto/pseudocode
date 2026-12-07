/*
 * XREFs of NtfsGetNextScb
 * Callers:
 *     NtfsCheckIfScbChild
 *     NtfsCheckScbForLinkRemoval
 *     NtfsClearPrefixHashForTree
 *     NtfsClearRecursiveLcb
 *     TxfPrepareToRenameDirectoryOnRollback
 * Callees:
 *     NtfsAcquireResourceExclusive
 *     NtfsGetNextChildLcb
 *     NtfsGetNextChildScb
 *     NtfsGetNextParentLcb
 *     NtfsNavigateDownLcb
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdi
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v12; // rbp
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  _QWORD *v19; // r14
  _ERESOURCE *v20; // rcx
  _QWORD *NextChildScb; // rsi
  __int64 v22; // r10
  _ERESOURCE *v23; // rcx
  _QWORD *NextParentLcb; // rsi
  __int64 *v25; // r14
  _QWORD *NextChildLcb; // rax
  __int64 v27; // rdi
  _QWORD *v28; // rax
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  _QWORD *v34; // rbp
  _ERESOURCE *v35; // rcx
  __int64 v36; // rcx

  v4 = 0LL;
  v7 = a2;
  v8 = 0LL;
  v9 = *(unsigned int *)(*(_QWORD *)(a2 + 176) + 4LL);
  if ( (v9 & 1) != 0 )
  {
LABEL_3:
    while ( v7 != a3 )
    {
      NtfsAcquireResourceExclusive(v9, *(_QWORD *)(v7 + 176), 1u);
      NextChildScb = NtfsGetNextChildScb(*(_QWORD *)(v7 + 176), v7, 0);
      if ( *(_WORD *)v22 == 1794 )
      {
        v23 = (_ERESOURCE *)(*(_QWORD *)(v22 + 104) + 64LL);
      }
      else
      {
        v23 = *(_ERESOURCE **)(v22 + 8);
      }
      ExReleaseResourceLite(v23);
      if ( NextChildScb )
      {
        return NextChildScb;
      }
      NextParentLcb = NtfsGetNextParentLcb(v36, *(_QWORD *)(v7 + 176), 0LL);
      v25 = NextParentLcb + 3;
      while ( 1 )
      {
        v7 = *v25;
        NextChildLcb = NtfsGetNextChildLcb(v9, (_WORD *)*v25, NextParentLcb);
        NextParentLcb = NextChildLcb;
        if ( !NextChildLcb )
        {
          break;
        }
        if ( *(_QWORD *)(NextChildLcb[6] + 64LL) != NextChildLcb[6] + 64LL
          && NtfsNavigateDownLcb(v9, (__int64)NextChildLcb, a4) )
        {
          v27 = NextParentLcb[6];
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v27 + 104) + 8LL));
          v28 = NextParentLcb + 7;
          v29 = NextParentLcb[7];
          if ( *(_QWORD **)(v29 + 8) != NextParentLcb + 7 )
          {
            goto LABEL_31;
          }
          v30 = (_QWORD *)NextParentLcb[8];
          if ( (_QWORD *)*v30 != v28 )
          {
            goto LABEL_31;
          }
          *v30 = v29;
          *(_QWORD *)(v29 + 8) = v30;
          v31 = (_QWORD *)(v27 + 48);
          v32 = *(_QWORD *)(v27 + 48);
          if ( *(_QWORD *)(v32 + 8) != v27 + 48 )
          {
            goto LABEL_31;
          }
          NextParentLcb[8] = v31;
          *v28 = v32;
          *(_QWORD *)(v32 + 8) = v28;
          *v31 = v28;
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v27 + 104) + 8LL));
          NtfsAcquireResourceExclusive(v33, v27, 1u);
          v34 = NtfsGetNextChildScb(v27, 0LL, 0);
          v35 = *(_WORD *)v27 == 1794 ? (_ERESOURCE *)(*(_QWORD *)(v27 + 104) + 64LL) : *(_ERESOURCE **)(v27 + 8);
          ExReleaseResourceLite(v35);
          if ( v34 )
          {
            return v34;
          }
        }
      }
    }
    return (_QWORD *)v4;
  }
  else
  {
    while ( 1 )
    {
      v10 = NtfsGetNextChildLcb(v9, (_WORD *)v7, v8);
      v8 = v10;
      if ( !v10 )
      {
        goto LABEL_3;
      }
      if ( NtfsNavigateDownLcb(v9, (__int64)v10, a4) )
      {
        v12 = v8[6];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
        v13 = v8 + 7;
        v14 = v8[7];
        if ( *(_QWORD **)(v14 + 8) != v8 + 7
          || (v15 = (_QWORD *)v8[8], (_QWORD *)*v15 != v13)
          || (*v15 = v14,
              *(_QWORD *)(v14 + 8) = v15,
              v16 = (_QWORD *)(v12 + 48),
              v17 = *(_QWORD *)(v12 + 48),
              *(_QWORD *)(v17 + 8) != v12 + 48) )
        {
LABEL_31:
          __fastfail(3u);
        }
        v8[8] = v16;
        *v13 = v17;
        *(_QWORD *)(v17 + 8) = v13;
        *v16 = v13;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v12 + 104) + 8LL));
        NtfsAcquireResourceExclusive(v18, v12, 1u);
        v19 = NtfsGetNextChildScb(v12, 0LL, 0);
        v20 = *(_WORD *)v12 == 1794 ? (_ERESOURCE *)(*(_QWORD *)(v12 + 104) + 64LL) : *(_ERESOURCE **)(v12 + 8);
        ExReleaseResourceLite(v20);
        if ( v19 )
        {
          return v19;
        }
      }
    }
  }
}
