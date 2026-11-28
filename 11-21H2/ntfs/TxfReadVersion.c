/*
 * XREFs of TxfReadVersion @ 0x1C0278B5C
 * Callers:
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0009B6C (NtfsMapUserBuffer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C0058500 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x1C005FA88 (TxfIncrementBackupAttributeDependencies.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0063930 (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C024EE20 (NtfsAcquireScbPagingResourceShared.c)
 *     TxfReplaceDisplacedBytes @ 0x1C0279864 (TxfReplaceDisplacedBytes.c)
 */

void __fastcall TxfReadVersion(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, unsigned int a6, int a7)
{
  _QWORD *v7; // rbx
  __int64 v8; // r14
  unsigned int v10; // r12d
  _QWORD *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r13
  char v14; // si
  __int64 v15; // rdi
  __int64 v16; // r9
  _QWORD *v17; // rdi
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdx
  unsigned int *v22; // rsi
  __int64 v23; // r9
  unsigned int v24; // edi
  __int64 v25; // rcx
  unsigned __int64 v26; // rcx
  __int64 v27; // rsi
  struct _ERESOURCE *v28; // rcx
  NTSTATUS *v29; // rsi
  unsigned int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // rdx
  unsigned int v33; // r13d
  unsigned int v34; // ebx
  _QWORD *v35; // rsi
  __int64 v36; // r12
  ULONG i; // r9d
  _DWORD *v38; // r14
  unsigned __int64 v39; // rdi
  unsigned int v40; // ebx
  unsigned int v41; // r12d
  __int64 *v42; // r14
  __int64 v43; // r9
  __int64 j; // rcx
  __int64 v45; // rdx
  NTSTATUS *v46; // r14
  unsigned int v47; // edx
  unsigned int k; // edx
  unsigned int v49; // r12d
  unsigned int v50; // edi
  __int16 v51; // r10
  __int64 v52; // rcx
  __int64 v53; // rdx
  BOOLEAN v54; // [rsp+40h] [rbp-148h]
  unsigned __int64 v55; // [rsp+48h] [rbp-140h] BYREF
  unsigned int v56; // [rsp+50h] [rbp-138h]
  __int64 *v57; // [rsp+58h] [rbp-130h]
  unsigned int v58; // [rsp+60h] [rbp-128h]
  unsigned int v59; // [rsp+64h] [rbp-124h]
  ULONG DeleteCount; // [rsp+68h] [rbp-120h] BYREF
  char *v61; // [rsp+70h] [rbp-118h]
  int v62; // [rsp+78h] [rbp-110h]
  unsigned int v63; // [rsp+7Ch] [rbp-10Ch]
  unsigned int v64; // [rsp+80h] [rbp-108h]
  _DWORD Size[3]; // [rsp+84h] [rbp-104h]
  _QWORD *v66; // [rsp+90h] [rbp-F8h]
  __int64 v67; // [rsp+98h] [rbp-F0h]
  PVOID RestartKey; // [rsp+A0h] [rbp-E8h] BYREF
  unsigned __int64 v69; // [rsp+A8h] [rbp-E0h]
  __int64 v70; // [rsp+B0h] [rbp-D8h]
  __int64 v71; // [rsp+B8h] [rbp-D0h]
  char *v72; // [rsp+C0h] [rbp-C8h]
  __int64 v73; // [rsp+C8h] [rbp-C0h]
  _QWORD *v74; // [rsp+D0h] [rbp-B8h]
  unsigned __int64 v75; // [rsp+D8h] [rbp-B0h] BYREF
  int v76; // [rsp+E0h] [rbp-A8h]
  _DWORD *v77; // [rsp+E8h] [rbp-A0h]
  __int64 v78; // [rsp+F0h] [rbp-98h]
  __int64 v79; // [rsp+F8h] [rbp-90h]
  __int64 v80; // [rsp+100h] [rbp-88h]
  __int64 v81; // [rsp+108h] [rbp-80h]
  __int128 MatchData; // [rsp+110h] [rbp-78h] BYREF
  __int128 v83; // [rsp+120h] [rbp-68h]
  __int128 v84; // [rsp+130h] [rbp-58h]
  int v85; // [rsp+140h] [rbp-48h]

  v7 = a4;
  v8 = a3;
  v73 = a2;
  v81 = a1;
  *(_QWORD *)&Size[1] = a5;
  v10 = a6;
  v64 = a6;
  DeleteCount = 0;
  MatchData = 0LL;
  v83 = 0LL;
  v84 = 0LL;
  v85 = 0;
  RestartKey = 0LL;
  v55 = 0LL;
  Size[0] = 0;
  v11 = *(_QWORD **)(a3 + 24);
  v12 = *(_QWORD *)(v11[22] + 312LL);
  v66 = a4;
  v57 = (__int64 *)(v12 + 280);
  v13 = 0LL;
  v67 = 0LL;
  v74 = 0LL;
  v72 = (char *)NtfsMapUserBuffer(a2, 1073741840);
  if ( (*(_DWORD *)(v11[64] + 24LL) & 0x1000) != 0 )
    TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept(a1, (__int64)v11);
  if ( !a7 )
    v8 = v11[34];
  while ( 1 )
  {
    v14 = 0;
    v15 = v7[14];
    if ( v15 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL), 1u);
      if ( v15 == v7[14] )
      {
        TxfIncrementBackupAttributeDependencies(v15);
        v8 = v7[15];
        v14 = 1;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v15 + 512) + 64LL) + 136LL));
      if ( v14 )
        break;
    }
    v7 = (_QWORD *)v7[5];
    if ( !v7 )
      goto LABEL_12;
  }
  a7 = 0;
  v74 = v7;
LABEL_12:
  v16 = *(_QWORD *)(v8 + 24);
  v71 = v16;
  v80 = v16;
  v17 = v66;
  v18 = **(_QWORD **)&Size[1];
  v19 = *(_QWORD *)(v66[33] + 16LL);
  if ( **(_QWORD **)&Size[1] >= v19 )
  {
    v50 = a6;
    v49 = 0;
    goto LABEL_93;
  }
  if ( (__int64)(v18 + a6) > v19 )
  {
    Size[0] = a6 + v18 - v19;
    v10 = v19 - v18;
    v64 = v19 - v18;
    v13 = v67;
  }
  if ( a7 )
    goto LABEL_47;
  v55 = v18;
  v20 = v10;
  v56 = v10;
  do
  {
    v21 = *(_QWORD *)(v16 + 32);
    if ( v18 + v20 > v21 )
    {
      if ( v18 >= v21 )
        goto LABEL_47;
      v20 = v21 - v18;
      v56 = v21 - v18;
    }
    *(_QWORD *)&MatchData = v18 >> 12;
    DWORD2(v83) = (v20 + 4095LL + (v18 & 0xFFF)) >> 12;
    RestartKey = 0LL;
    ExAcquireFastMutex((PFAST_MUTEX)v17[32]);
    if ( (v17[1] & 0x800) != 0 )
      v22 = 0LL;
    else
      v22 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                              (PRTL_AVL_TABLE)(v17 + 19),
                              (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                              &MatchData,
                              0,
                              &RestartKey,
                              &DeleteCount,
                              &MatchData);
    ExReleaseFastMutex((PFAST_MUTEX)v17[32]);
    v24 = v20;
    if ( !v22 )
      goto LABEL_28;
    v25 = *(_QWORD *)v22;
    if ( *(_QWORD *)v22 > (unsigned __int64)MatchData )
    {
      v24 = ((_DWORD)v25 << 12) - v55;
LABEL_28:
      v27 = v71;
      v28 = *(struct _ERESOURCE **)(*(_QWORD *)(v71 + 176) + 112LL);
      if ( v28 && !ExIsResourceAcquiredSharedLite(v28) )
      {
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v27 + 176), 1u);
        v13 = v27;
        v67 = v27;
      }
      v29 = (NTSTATUS *)(v73 + 48);
      LOBYTE(v23) = 1;
      CcCopyReadEx(
        v8,
        &v55,
        v24,
        v23,
        &v72[(unsigned int)(v55 - **(_DWORD **)&Size[1])],
        v73 + 48,
        *(_QWORD *)(v73 + 152));
      v30 = *v29;
      if ( *v29 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && v30 < 0xFFFFFFED
          && v30 != -1073741802
          && v30 != -1073741807
          && v30 + 2147483643 > 1
          && v30 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v30, 0x34153Du);
        }
        ExRaiseStatus(*v29);
      }
      if ( v13 )
      {
        v31 = *(_QWORD *)(v13 + 176);
        if ( *(_WORD *)v31 != 1794 )
          v31 = *(_QWORD *)(v31 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v31 + 112));
        v13 = 0LL;
        v67 = 0LL;
      }
      v18 = v24 + v55;
      v55 = v18;
      v20 -= v24;
      goto LABEL_45;
    }
    v26 = v22[6] + v25;
    if ( v26 >= (unsigned __int64)MatchData + DWORD2(v83) )
      break;
    v18 = v26 << 12;
    v55 = v18;
    v20 = v10 + **(_DWORD **)&Size[1] - v18;
LABEL_45:
    v56 = v20;
    v16 = v71;
    v17 = v66;
  }
  while ( v20 );
  v17 = v66;
LABEL_47:
  v32 = **(_QWORD **)&Size[1];
  v55 = **(_QWORD **)&Size[1];
  v33 = v10;
  v56 = v10;
  do
  {
    v34 = v33;
    v59 = v33;
    if ( ((v32 ^ (v33 + v32 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v34 = 0x40000 - (v55 & 0x3FFFF);
      v59 = v34;
    }
    v70 = 0LL;
    v35 = v17;
    do
    {
      *(_QWORD *)&MatchData = v55 >> 12;
      v36 = v34;
      v79 = v34;
      DWORD2(v83) = (v34 + (v55 & 0xFFF) + 4095) >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex((PFAST_MUTEX)v35[32]);
      for ( i = 0; (v35[1] & 0x800) == 0; i = 1 )
      {
        v38 = RtlEnumerateGenericTableLikeADirectory(
                (PRTL_AVL_TABLE)(v35 + 19),
                (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                &MatchData,
                i,
                &RestartKey,
                &DeleteCount,
                &MatchData);
        v77 = v38;
        if ( !v38 )
          break;
        ExReleaseFastMutex((PFAST_MUTEX)v35[32]);
        v39 = *(_QWORD *)v38 << 12;
        v69 = v39;
        v40 = v38[6] << 12;
        v58 = v40;
        if ( v55 > v39 )
        {
          v40 += v39 - v55;
          v58 = v40;
          v39 = v55;
          v69 = v55;
        }
        if ( v36 + v55 < v39 + v40 )
        {
          v40 = v55 + v36 - v39;
          v58 = v40;
        }
        do
        {
          v75 = 0LL;
          v41 = 4096 - (v39 & 0xFFF);
          LODWORD(v61) = v41;
          if ( v41 > v40 )
            v41 = v40;
          LODWORD(v61) = v41;
          v78 = 1LL << ((v39 >> 12) & 0x3F);
          if ( (v78 & v70) == 0 )
          {
            v61 = &v72[(unsigned int)(v39 - **(_DWORD **)&Size[1])];
            v69 = (unsigned int)v39 - ((unsigned int)*(_QWORD *)v38 << 12);
            v76 = v69;
            v75 = v69 + (*((_QWORD *)v38 + 1) << 12);
            v42 = v57;
            v54 = NtfsAcquireScbPagingResourceShared(a1, *v57);
            if ( a1 )
            {
              v62 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v62 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                v45 = *(_QWORD *)(a1 + 8 * j + 40);
                if ( !v45 || v45 == *(_QWORD *)(*v42 + 176) )
                {
                  *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) = *(_QWORD *)(*v42 + 176);
                  break;
                }
              }
            }
            v46 = (NTSTATUS *)(v73 + 48);
            LOBYTE(v43) = 1;
            CcCopyReadEx(*(_QWORD *)(*v57 + 272), &v75, v41, v43, v61, v73 + 48, *(_QWORD *)(v73 + 152));
            v47 = *v46;
            if ( *v46 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && v47 < 0xFFFFFFED
                && v47 != -1073741802
                && v47 != -1073741807
                && v47 + 2147483643 > 1
                && v47 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v47, 0x34169Du);
              }
              ExRaiseStatus(*v46);
            }
            if ( v54 )
            {
              if ( a1 )
              {
                v63 = 0;
                for ( k = 0; ; ++k )
                {
                  v63 = k;
                  if ( k >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(*v57 + 176) )
                    *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                }
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*v57 + 16));
            }
            v38 = v77;
            TxfReplaceDisplacedBytes(v61, v69 & 0xFFF, (unsigned __int16)v41, &v77[4 * ((unsigned int)v69 >> 12) + 9]);
            v70 |= v78;
          }
          v39 += v41;
          v69 = v39;
          v40 -= v41;
          v58 = v40;
        }
        while ( v40 );
        DWORD2(v83) += MatchData - *v38;
        *(_QWORD *)&MatchData = *(_QWORD *)v38;
        ExAcquireFastMutex((PFAST_MUTEX)v35[32]);
        v36 = v79;
      }
      ExReleaseFastMutex((PFAST_MUTEX)v35[32]);
      if ( v35[14] )
        break;
      v35 = (_QWORD *)v35[5];
      v34 = v59;
    }
    while ( v35 );
    v32 = v36 + v55;
    v55 += v36;
    v33 -= v59;
    v56 = v33;
    v17 = v66;
  }
  while ( v33 );
  v49 = v64;
  v50 = Size[0];
  v13 = v67;
  v16 = v71;
LABEL_93:
  v51 = 1794;
  if ( (*(_DWORD *)(v16 + 192) & 0x400000) != 0 )
  {
    *(_QWORD *)(v16 + 488) = 0LL;
    ClearFlagInterlocked((_DWORD *)(v16 + 192), 0x400000);
  }
  if ( v13 )
  {
    v52 = *(_QWORD *)(v13 + 176);
    if ( v51 != *(_WORD *)v52 )
      v52 = *(_QWORD *)(v52 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v52 + 112));
  }
  if ( v74 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v74);
  if ( v50 )
    memset(&v72[v49], 0, v50);
  v53 = v73;
  *(_DWORD *)(v73 + 48) = 0;
  *(_QWORD *)(v53 + 56) = v49 + v50;
}
