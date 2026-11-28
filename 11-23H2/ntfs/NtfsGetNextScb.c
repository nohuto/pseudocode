/*
 * XREFs of NtfsGetNextScb @ 0x1C00E21A8
 * Callers:
 *     NtfsCheckScbForLinkRemoval @ 0x1C00E2448 (NtfsCheckScbForLinkRemoval.c)
 *     NtfsClearRecursiveLcb @ 0x1C00E6584 (NtfsClearRecursiveLcb.c)
 *     NtfsCheckIfScbChild @ 0x1C0224DFC (NtfsCheckIfScbChild.c)
 *     NtfsClearPrefixHashForTree @ 0x1C026ECB0 (NtfsClearPrefixHashForTree.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C028CC10 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0004FB0 (NtfsAcquireResourceExclusive.c)
 *     NtfsGetNextChildLcb @ 0x1C000CC74 (NtfsGetNextChildLcb.c)
 *     NtfsGetNextChildScb @ 0x1C000CE54 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C0026954 (NtfsGetNextParentLcb.c)
 *     NtfsNavigateDownLcb @ 0x1C01DFA52 (NtfsNavigateDownLcb.c)
 */

_QWORD *__fastcall NtfsGetNextScb(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v4; // rbx
  __int64 v7; // rdi
  _QWORD *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // r8
  __int64 v13; // rbp
  _QWORD *v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // r14
  struct _ERESOURCE *v21; // rcx
  _QWORD *NextChildScb; // rsi
  __int64 v23; // r10
  struct _ERESOURCE *v24; // rcx
  _QWORD *NextParentLcb; // rsi
  __int64 *v26; // r14
  _QWORD *NextChildLcb; // rax
  __int64 v28; // r8
  __int64 v29; // rdi
  _QWORD *v30; // rax
  __int64 v31; // rdx
  _QWORD *v32; // rcx
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  _QWORD *v36; // rbp
  struct _ERESOURCE *v37; // rcx
  __int64 v38; // rcx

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
      if ( *(_WORD *)v23 == 1794 )
        v24 = (struct _ERESOURCE *)(*(_QWORD *)(v23 + 104) + 64LL);
      else
        v24 = *(struct _ERESOURCE **)(v23 + 8);
      ExReleaseResourceLite(v24);
      if ( NextChildScb )
        return NextChildScb;
      NextParentLcb = (_QWORD *)NtfsGetNextParentLcb(v38, *(_QWORD *)(v7 + 176), 0LL);
      v26 = NextParentLcb + 3;
      while ( 1 )
      {
        v7 = *v26;
        NextChildLcb = NtfsGetNextChildLcb(v9, (_WORD *)*v26, NextParentLcb);
        NextParentLcb = NextChildLcb;
        if ( !NextChildLcb )
          break;
        if ( *(_QWORD *)(NextChildLcb[6] + 64LL) != NextChildLcb[6] + 64LL )
        {
          LOBYTE(v28) = a4;
          if ( (unsigned int)NtfsNavigateDownLcb(v9, NextChildLcb, v28) )
          {
            v29 = NextParentLcb[6];
            ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v29 + 104) + 8LL));
            v30 = NextParentLcb + 7;
            v31 = NextParentLcb[7];
            if ( *(_QWORD **)(v31 + 8) != NextParentLcb + 7 )
              goto LABEL_31;
            v32 = (_QWORD *)NextParentLcb[8];
            if ( (_QWORD *)*v32 != v30 )
              goto LABEL_31;
            *v32 = v31;
            *(_QWORD *)(v31 + 8) = v32;
            v33 = (_QWORD *)(v29 + 48);
            v34 = *(_QWORD *)(v29 + 48);
            if ( *(_QWORD *)(v34 + 8) != v29 + 48 )
              goto LABEL_31;
            NextParentLcb[8] = v33;
            *v30 = v34;
            *(_QWORD *)(v34 + 8) = v30;
            *v33 = v30;
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v29 + 104) + 8LL));
            NtfsAcquireResourceExclusive(v35, v29, 1u);
            v36 = NtfsGetNextChildScb(v29, 0LL, 0);
            v37 = *(_WORD *)v29 == 1794
                ? (struct _ERESOURCE *)(*(_QWORD *)(v29 + 104) + 64LL)
                : *(struct _ERESOURCE **)(v29 + 8);
            ExReleaseResourceLite(v37);
            if ( v36 )
              return v36;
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
        goto LABEL_3;
      LOBYTE(v11) = a4;
      if ( (unsigned int)NtfsNavigateDownLcb(v9, v10, v11) )
      {
        v13 = v8[6];
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
        v14 = v8 + 7;
        v15 = v8[7];
        if ( *(_QWORD **)(v15 + 8) != v8 + 7
          || (v16 = (_QWORD *)v8[8], (_QWORD *)*v16 != v14)
          || (*v16 = v15,
              *(_QWORD *)(v15 + 8) = v16,
              v17 = (_QWORD *)(v13 + 48),
              v18 = *(_QWORD *)(v13 + 48),
              *(_QWORD *)(v18 + 8) != v13 + 48) )
        {
LABEL_31:
          __fastfail(3u);
        }
        v8[8] = v17;
        *v14 = v18;
        *(_QWORD *)(v18 + 8) = v14;
        *v17 = v14;
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v13 + 104) + 8LL));
        NtfsAcquireResourceExclusive(v19, v13, 1u);
        v20 = NtfsGetNextChildScb(v13, 0LL, 0);
        v21 = *(_WORD *)v13 == 1794
            ? (struct _ERESOURCE *)(*(_QWORD *)(v13 + 104) + 64LL)
            : *(struct _ERESOURCE **)(v13 + 8);
        ExReleaseResourceLite(v21);
        if ( v20 )
          return v20;
      }
    }
  }
}
