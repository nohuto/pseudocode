/*
 * XREFs of TxfReadVersion @ 0x1C0285D9C
 * Callers:
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsMapUserBuffer @ 0x1C000E274 (NtfsMapUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept @ 0x1C005A3C0 (TxfDoPublishCommittedChangesToDefaultReaderSectionWithTryExcept.c)
 *     TxfIncrementBackupAttributeDependencies @ 0x1C0062E38 (TxfIncrementBackupAttributeDependencies.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0066CA4 (TxfDereferenceBackupAttributeForTxfVscb.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireScbPagingResourceShared @ 0x1C025695C (NtfsAcquireScbPagingResourceShared.c)
 *     TxfReplaceDisplacedBytes @ 0x1C0286AC0 (TxfReplaceDisplacedBytes.c)
 */

void __fastcall TxfReadVersion(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5, unsigned int a6, int a7)
{
  _QWORD *v7; // rbx
  __int64 v8; // r14
  int v10; // r12d
  _QWORD *v11; // rdi
  __int64 v12; // rax
  __int64 v13; // r13
  char v14; // si
  __int64 v15; // rdi
  __int64 v16; // r10
  _QWORD *v17; // rsi
  unsigned __int64 v18; // rcx
  signed __int64 v19; // rdx
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdx
  int v22; // r11d
  unsigned __int64 v23; // r8
  unsigned __int64 v24; // rdi
  __int16 v25; // r9
  __int16 v26; // si
  unsigned __int64 v27; // r10
  _QWORD *v28; // rdi
  unsigned int *v29; // rsi
  __int64 v30; // r9
  unsigned int v31; // edi
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  __int64 v34; // rsi
  struct _ERESOURCE *v35; // rcx
  NTSTATUS *v36; // rsi
  unsigned int v37; // edx
  __int64 v38; // rcx
  unsigned __int64 v39; // rcx
  unsigned int v40; // ebx
  unsigned __int64 v41; // rdx
  unsigned int v42; // r14d
  __int64 v43; // r13
  ULONG i; // r9d
  _QWORD *v45; // r9
  unsigned __int64 v46; // rdi
  unsigned int v47; // ebx
  unsigned __int64 v48; // r8
  unsigned int v49; // r13d
  __int64 *v50; // r14
  __int64 v51; // r9
  __int64 j; // rcx
  __int64 v53; // rdx
  NTSTATUS *v54; // r14
  unsigned int v55; // edx
  unsigned int k; // edx
  unsigned __int64 v57; // rdx
  bool v58; // zf
  unsigned int v59; // r13d
  __int64 v60; // rcx
  __int64 v61; // rdx
  BOOLEAN v62; // [rsp+40h] [rbp-148h]
  int v63; // [rsp+44h] [rbp-144h]
  unsigned __int64 v64; // [rsp+48h] [rbp-140h] BYREF
  __int64 *v65; // [rsp+50h] [rbp-138h]
  unsigned int v66; // [rsp+58h] [rbp-130h]
  _QWORD *v67; // [rsp+60h] [rbp-128h]
  ULONG DeleteCount; // [rsp+68h] [rbp-120h] BYREF
  char *v69; // [rsp+70h] [rbp-118h]
  int v70; // [rsp+78h] [rbp-110h]
  unsigned int v71; // [rsp+7Ch] [rbp-10Ch]
  unsigned int v72; // [rsp+80h] [rbp-108h]
  _DWORD Size[3]; // [rsp+84h] [rbp-104h]
  __int64 v74; // [rsp+90h] [rbp-F8h]
  PVOID RestartKey; // [rsp+98h] [rbp-F0h] BYREF
  unsigned __int64 v76; // [rsp+A0h] [rbp-E8h]
  __int64 v77; // [rsp+A8h] [rbp-E0h]
  _QWORD *v78; // [rsp+B0h] [rbp-D8h]
  __int64 v79; // [rsp+B8h] [rbp-D0h]
  char *v80; // [rsp+C0h] [rbp-C8h]
  __int64 v81; // [rsp+C8h] [rbp-C0h]
  _QWORD *v82; // [rsp+D0h] [rbp-B8h]
  unsigned __int64 v83; // [rsp+D8h] [rbp-B0h] BYREF
  int v84; // [rsp+E0h] [rbp-A8h]
  __int64 v85; // [rsp+E8h] [rbp-A0h]
  __int64 v86; // [rsp+F0h] [rbp-98h]
  __int64 v87; // [rsp+F8h] [rbp-90h]
  __int64 v88; // [rsp+100h] [rbp-88h]
  __int128 MatchData; // [rsp+108h] [rbp-80h] BYREF
  __int128 v90; // [rsp+118h] [rbp-70h]
  __int128 v91; // [rsp+128h] [rbp-60h]
  int v92; // [rsp+138h] [rbp-50h]

  v7 = a4;
  v8 = a3;
  v81 = a2;
  v88 = a1;
  *(_QWORD *)&Size[1] = a5;
  v10 = a6;
  DeleteCount = 0;
  MatchData = 0LL;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0;
  RestartKey = 0LL;
  v64 = 0LL;
  Size[0] = 0;
  v11 = *(_QWORD **)(a3 + 24);
  v12 = *(_QWORD *)(v11[22] + 312LL);
  v67 = a4;
  v65 = (__int64 *)(v12 + 280);
  v13 = 0LL;
  v74 = 0LL;
  v82 = 0LL;
  v80 = (char *)NtfsMapUserBuffer(a2, 1073741840);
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
  v82 = v7;
LABEL_12:
  v16 = *(_QWORD *)(v8 + 24);
  v79 = v16;
  v87 = v16;
  v17 = v67;
  v18 = **(_QWORD **)&Size[1];
  v19 = *(_QWORD *)(v67[33] + 16LL);
  if ( **(_QWORD **)&Size[1] >= v19 )
  {
    v59 = a6;
    v10 = 0;
    goto LABEL_93;
  }
  if ( (__int64)(v18 + a6) > v19 )
  {
    Size[0] = a6 + v18 - v19;
    v10 = v19 - v18;
    v13 = v74;
  }
  if ( a7 )
    goto LABEL_47;
  v64 = v18;
  v20 = v10;
  v21 = v18;
  v22 = v18;
  v23 = v18;
  v24 = v18;
  v25 = v18;
  v26 = v18;
  do
  {
    v27 = *(_QWORD *)(v16 + 32);
    if ( v18 + v20 > v27 )
    {
      if ( v21 >= v27 )
        break;
      v20 = v27 - v22;
      v23 = v24;
      v25 = v26;
    }
    *(_QWORD *)&MatchData = v23 >> 12;
    DWORD2(v90) = ((v25 & 0xFFF) + 4095LL + (unsigned __int64)v20) >> 12;
    RestartKey = 0LL;
    v28 = v67;
    ExAcquireFastMutex((PFAST_MUTEX)v67[32]);
    if ( (v28[1] & 0x800) != 0 )
      v29 = 0LL;
    else
      v29 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                              (PRTL_AVL_TABLE)(v28 + 19),
                              (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                              &MatchData,
                              0,
                              &RestartKey,
                              &DeleteCount,
                              &MatchData);
    ExReleaseFastMutex((PFAST_MUTEX)v28[32]);
    v31 = v20;
    if ( !v29 )
      goto LABEL_28;
    v32 = *(_QWORD *)v29;
    if ( *(_QWORD *)v29 > (unsigned __int64)MatchData )
    {
      v31 = ((_DWORD)v32 << 12) - v64;
LABEL_28:
      v34 = v79;
      v35 = *(struct _ERESOURCE **)(*(_QWORD *)(v79 + 176) + 112LL);
      if ( v35 && !ExIsResourceAcquiredSharedLite(v35) )
      {
        NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v34 + 176), 1u);
        v13 = v34;
        v74 = v34;
      }
      v36 = (NTSTATUS *)(v81 + 48);
      LOBYTE(v30) = 1;
      CcCopyReadEx(
        v8,
        &v64,
        v31,
        v30,
        &v80[(unsigned int)(v64 - **(_DWORD **)&Size[1])],
        v81 + 48,
        *(_QWORD *)(v81 + 152));
      v37 = *v36;
      if ( *v36 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && v37 < 0xFFFFFFED
          && v37 != -1073741802
          && v37 != -1073741807
          && v37 + 2147483643 > 1
          && v37 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v37, 0x34153Du);
        }
        ExRaiseStatus(*v36);
      }
      if ( v13 )
      {
        v38 = *(_QWORD *)(v13 + 176);
        if ( *(_WORD *)v38 != 1794 )
          v38 = *(_QWORD *)(v38 + 176);
        ExReleaseResourceLite(*(PERESOURCE *)(v38 + 112));
        v13 = 0LL;
        v74 = 0LL;
      }
      v18 = v64 + v31;
      v64 = v18;
      v20 -= v31;
      goto LABEL_45;
    }
    v33 = v29[6] + v32;
    if ( v33 >= (unsigned __int64)MatchData + DWORD2(v90) )
      break;
    v18 = v33 << 12;
    v64 = v18;
    v20 = v10 + **(_DWORD **)&Size[1] - v18;
LABEL_45:
    v21 = v18;
    v22 = v18;
    v23 = v18;
    v24 = v18;
    v25 = v18;
    v26 = v18;
    v16 = v79;
  }
  while ( v20 );
  v17 = v67;
LABEL_47:
  v39 = **(_QWORD **)&Size[1];
  v64 = v39;
  v40 = v10;
  v63 = v10;
  v41 = v39;
  do
  {
    v42 = v40;
    v72 = v40;
    if ( ((v41 ^ (v40 + v39 - 1)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
    {
      v42 = 0x40000 - (v64 & 0x3FFFF);
      v72 = v42;
    }
    v77 = 0LL;
    do
    {
      *(_QWORD *)&MatchData = v64 >> 12;
      v43 = v42;
      v86 = v42;
      DWORD2(v90) = (v42 + (v64 & 0xFFF) + 4095) >> 12;
      RestartKey = 0LL;
      ExAcquireFastMutex((PFAST_MUTEX)v17[32]);
      for ( i = 0; (v17[1] & 0x800) == 0; i = 1 )
      {
        v78 = RtlEnumerateGenericTableLikeADirectory(
                (PRTL_AVL_TABLE)(v17 + 19),
                (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                &MatchData,
                i,
                &RestartKey,
                &DeleteCount,
                &MatchData);
        if ( !v78 )
          break;
        ExReleaseFastMutex((PFAST_MUTEX)v17[32]);
        v45 = v78;
        v46 = *v78 << 12;
        v76 = v46;
        v47 = *((_DWORD *)v78 + 6) << 12;
        v66 = v47;
        v48 = v46;
        if ( v64 > v46 )
        {
          v47 += v46 - v64;
          v66 = v47;
          v46 = v64;
          v76 = v64;
          v48 = v64;
        }
        if ( v64 + v43 < v48 + v47 )
        {
          v47 = v64 + v42 - v48;
          v66 = v47;
        }
        do
        {
          v83 = 0LL;
          v49 = 4096 - (v46 & 0xFFF);
          LODWORD(v69) = v49;
          if ( v49 > v47 )
            v49 = v47;
          LODWORD(v69) = v49;
          v85 = 1LL << ((v46 >> 12) & 0x3F);
          if ( (v85 & v77) == 0 )
          {
            v69 = &v80[(unsigned int)(v46 - **(_DWORD **)&Size[1])];
            v76 = (unsigned int)v46 - ((unsigned int)*v45 << 12);
            v84 = v76;
            v83 = v76 + (v45[1] << 12);
            v50 = v65;
            v62 = NtfsAcquireScbPagingResourceShared(a1, *v65);
            if ( a1 )
            {
              v70 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v70 = j;
                if ( (unsigned int)j >= 2 )
                  break;
                v53 = *(_QWORD *)(a1 + 8 * j + 40);
                if ( !v53 || v53 == *(_QWORD *)(*v50 + 176) )
                {
                  *(_QWORD *)(a1 + 8LL * (unsigned int)j + 40) = *(_QWORD *)(*v50 + 176);
                  break;
                }
              }
            }
            v54 = (NTSTATUS *)(v81 + 48);
            LOBYTE(v51) = 1;
            CcCopyReadEx(*(_QWORD *)(*v65 + 272), &v83, v49, v51, v69, v81 + 48, *(_QWORD *)(v81 + 152));
            v55 = *v54;
            if ( *v54 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && v55 < 0xFFFFFFED
                && v55 != -1073741802
                && v55 != -1073741807
                && v55 + 2147483643 > 1
                && v55 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v55, 0x34169Du);
              }
              ExRaiseStatus(*v54);
            }
            if ( v62 )
            {
              if ( a1 )
              {
                v71 = 0;
                for ( k = 0; ; ++k )
                {
                  v71 = k;
                  if ( k >= 2 )
                    break;
                  if ( *(_QWORD *)(a1 + 8LL * k + 40) == *(_QWORD *)(*v65 + 176) )
                    *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
                }
              }
              ExReleaseResourceLite(*(PERESOURCE *)(*v65 + 16));
            }
            v57 = v76;
            LOWORD(v57) = v76 & 0xFFF;
            TxfReplaceDisplacedBytes(
              v69,
              v57,
              (unsigned __int16)v49,
              (char *)&v78[2 * ((unsigned int)v76 >> 12) + 4] + 4);
            v77 |= v85;
            v45 = v78;
          }
          v46 += v49;
          v76 = v46;
          v47 -= v49;
          v66 = v47;
        }
        while ( v47 );
        DWORD2(v90) += MatchData - *(_DWORD *)v45;
        *(_QWORD *)&MatchData = *v45;
        ExAcquireFastMutex((PFAST_MUTEX)v17[32]);
        v42 = v72;
        v43 = v86;
      }
      ExReleaseFastMutex((PFAST_MUTEX)v17[32]);
      if ( v17[14] )
        break;
      v17 = (_QWORD *)v17[5];
    }
    while ( v17 );
    v39 = v43 + v64;
    v64 = v39;
    v58 = v63 == v42;
    v40 = v63 - v42;
    v63 -= v42;
    v41 = v39;
    v17 = v67;
  }
  while ( !v58 );
  v59 = Size[0];
  v16 = v79;
LABEL_93:
  if ( (*(_DWORD *)(v16 + 192) & 0x400000) != 0 )
  {
    *(_QWORD *)(v16 + 488) = 0LL;
    ClearFlagInterlocked((_DWORD *)(v16 + 192), 0x400000);
  }
  if ( v74 )
  {
    v60 = *(_QWORD *)(v74 + 176);
    if ( *(_WORD *)v60 != 1794 )
      v60 = *(_QWORD *)(v60 + 176);
    ExReleaseResourceLite(*(PERESOURCE *)(v60 + 112));
  }
  if ( v82 )
    TxfDereferenceBackupAttributeForTxfVscb((__int64)v82);
  if ( v59 )
    memset(&v80[v10], 0, v59);
  v61 = v81;
  *(_DWORD *)(v81 + 48) = 0;
  *(_QWORD *)(v61 + 56) = v10 + v59;
}
