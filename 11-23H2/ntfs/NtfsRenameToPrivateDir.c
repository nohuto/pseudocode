/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C00ED848
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsConvertULongToMungedName @ 0x1C000D0A8 (NtfsConvertULongToMungedName.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C0016EF8 (NtfsReleaseSharedResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSnapshotScb @ 0x1C001C7C8 (NtfsSnapshotScb.c)
 *     SetFlagInterlocked @ 0x1C001D170 (SetFlagInterlocked.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C0028DE8 (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsLookupPrimaryLink @ 0x1C00CEC10 (NtfsLookupPrimaryLink.c)
 *     NtfsReportDirNotify @ 0x1C00D3DE0 (NtfsReportDirNotify.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00E4880 (NtfsMoveLinkToNewDir.c)
 *     NtfsLookupLcbByFlags @ 0x1C00E6114 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C00EC50C (NtfsUpdateFcbTimestamps.c)
 *     NtfsIsFileNameValid @ 0x1C00EC768 (NtfsIsFileNameValid.c)
 *     NtfsRenameCleanup @ 0x1C00EC834 (NtfsRenameCleanup.c)
 *     NtfsLookupEntry @ 0x1C00EC914 (NtfsLookupEntry.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00EEBA4 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0102804 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsRemoveHashEntry @ 0x1C012FA80 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01335B0 (NtfsRemovePrefix.c)
 *     NtfsSetTunneledData @ 0x1C0168E28 (NtfsSetTunneledData.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        void *a8)
{
  __int64 v10; // r13
  __int64 v11; // r14
  int v12; // r12d
  char v13; // al
  USHORT v14; // bx
  PWCH Buffer; // rbx
  ULONG v16; // eax
  _BYTE *v17; // rbx
  __int64 v18; // r8
  char v19; // al
  char v20; // si
  __int64 v21; // r14
  unsigned int v22; // r13d
  char *v23; // rbx
  char *v24; // rbx
  char *v25; // rcx
  _DWORD *v26; // r12
  _QWORD *v27; // rax
  __int64 v28; // rbx
  char v29; // cl
  BOOL v30; // eax
  _QWORD *v31; // rbx
  bool v32; // zf
  __int64 v33; // r12
  bool v34; // si
  PVOID v35; // rcx
  char v36; // r9
  __int64 v37; // rcx
  char v38; // dl
  __int64 v39; // rcx
  int v40; // r9d
  char v41; // r9
  __int64 v42; // rbx
  unsigned __int8 *v43; // rbx
  __int64 v44; // rcx
  int v45; // r9d
  char v47[4]; // [rsp+70h] [rbp-298h] BYREF
  unsigned __int16 v48; // [rsp+74h] [rbp-294h]
  unsigned int v49; // [rsp+78h] [rbp-290h]
  __int16 v50; // [rsp+7Ch] [rbp-28Ch] BYREF
  unsigned int v51; // [rsp+80h] [rbp-288h]
  __int64 v52; // [rsp+88h] [rbp-280h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-278h] BYREF
  PVOID v54; // [rsp+A0h] [rbp-268h] BYREF
  ULONG Seed; // [rsp+A8h] [rbp-260h] BYREF
  int v56; // [rsp+ACh] [rbp-25Ch]
  int v57; // [rsp+B0h] [rbp-258h] BYREF
  __int64 v58[2]; // [rsp+B8h] [rbp-250h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-240h]
  __int64 v60; // [rsp+D0h] [rbp-238h]
  PVOID Bcb[2]; // [rsp+D8h] [rbp-230h] BYREF
  __int64 v62; // [rsp+E8h] [rbp-220h]
  PVOID PoolWithTag; // [rsp+F0h] [rbp-218h]
  __int64 v64; // [rsp+F8h] [rbp-210h]
  void *Src; // [rsp+100h] [rbp-208h] BYREF
  _UNICODE_STRING Destination; // [rsp+108h] [rbp-200h] BYREF
  PVOID P[2]; // [rsp+118h] [rbp-1F0h] BYREF
  int v68; // [rsp+128h] [rbp-1E0h]
  char *v69; // [rsp+130h] [rbp-1D8h]
  __int64 v70; // [rsp+138h] [rbp-1D0h]
  __int64 v71; // [rsp+140h] [rbp-1C8h]
  __int64 v72; // [rsp+148h] [rbp-1C0h]
  unsigned __int64 v73; // [rsp+150h] [rbp-1B8h] BYREF
  __int64 v74; // [rsp+158h] [rbp-1B0h]
  __int64 v75; // [rsp+160h] [rbp-1A8h]
  __int64 v76; // [rsp+168h] [rbp-1A0h]
  __int64 v77; // [rsp+170h] [rbp-198h]
  PVOID v78[2]; // [rsp+178h] [rbp-190h]
  char v79[8]; // [rsp+188h] [rbp-180h] BYREF
  __int64 v80[2]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v81[12]; // [rsp+1A0h] [rbp-168h] BYREF
  void *v82[14]; // [rsp+200h] [rbp-108h] BYREF
  _QWORD v83[10]; // [rsp+270h] [rbp-98h] BYREF

  v76 = a4;
  v71 = a3;
  v72 = a1;
  v64 = a5;
  v74 = a7;
  Src = a8;
  v51 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v52 = v10;
  v77 = v10;
  v11 = *(_QWORD *)(v10 + 200);
  v70 = v11;
  v12 = 0;
  v56 = 0;
  Source = 0LL;
  Destination = 0LL;
  v47[0] = 0;
  v54 = 0LL;
  v50 = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)v80 = 0LL;
  *(_OWORD *)v78 = 0LL;
  *(_OWORD *)P = 0LL;
  v48 = 0;
  v57 = 0;
  memset(v82, 0, sizeof(v82));
  v75 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v59 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v62 = 0LL;
  v82[1] = &v82[4];
  v82[3] = &v82[7];
  LODWORD(v82[0]) = 1572864;
  LODWORD(v82[2]) = 3407872;
  memset(v83, 0, sizeof(v83));
  *(_WORD *)((char *)&Bcb[1] + 1) = 600;
  v58[0] = a1;
  v60 = a7;
  v58[1] = v71;
  if ( a5 )
  {
    v12 = *(_DWORD *)(a5 + 4);
    v56 = v12;
  }
  v78[1] = 0LL;
  P[1] = 0LL;
  v68 = v12 & 8;
  v13 = 88;
  if ( (v12 & 8) == 0 )
    v13 = 89;
  BYTE1(Bcb[1]) = v13;
  v14 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 176LL) + 34LL))
      + 50;
  LOWORD(v49) = v14;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x3066744Eu);
  do
  {
    Seed = 0;
    v73 = 0LL;
    Destination.Length = 0;
    Destination.MaximumLength = v14;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 176LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v73 = *(unsigned int *)(v71 + 8)
        + ((*(unsigned __int16 *)(v71 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v71 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName(&v73, Source.Buffer);
    Seed = a6;
    Buffer = Source.Buffer;
    v16 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v16, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x71A3Fu);
      v51 = -1073741773;
      goto LABEL_95;
    }
    v17 = Src;
    if ( !*(_BYTE *)Src )
    {
      NtfsAcquireExclusiveScbEx(a1, v60, 0);
      *v17 = 1;
    }
    if ( !*(_WORD *)(v60 + 640) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v60 + 176), v60, 0, 0LL, 0LL, v60 + 640);
    if ( v76
      && *(_WORD *)v76 == 1795
      && *(_QWORD *)(v76 + 624) != v76 + 624
      && (!a1
       || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
       && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a6 + 48) + 96LL) + 2160LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465505LL);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx(a1, v11, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 176), v11, 2) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465520LL);
      }
      if ( (*(_DWORD *)(v11 + 192) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) != 0 && (v12 & 1) != 0 )
      BYTE2(Bcb[1]) |= 4u;
    LOBYTE(v18) = (v12 & 1) != 0
               && ((v12 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 16LL) & 0x400) == 0);
    v19 = NtfsLookupEntry(a1, v11, v18, &Source.Length, &v54, &v50, 0LL, (__int64)v79, (__int64)Bcb, 0LL);
    v20 = LOBYTE(Bcb[1]) ^ (LOBYTE(Bcb[1]) ^ (32 * v19)) & 0x20;
    LOBYTE(Bcb[1]) = v20;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    v14 = v49;
  }
  while ( (v20 & 0x20) != 0 );
  if ( (*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) == 2 )
  {
    memset(v81, 0, 0x58uLL);
    Src = 0LL;
    v21 = v58[1];
    NtfsLookupPrimaryLink(a1, v58[1], v81, &Src);
    v43 = (unsigned __int8 *)Src;
    PoolWithTag = ExAllocatePoolWithTag(
                    (POOL_TYPE)(PoolType | 0x10),
                    2LL * *((unsigned __int8 *)Src + 64) + 66,
                    0x3066744Eu);
    memmove(PoolWithTag, v43, 2LL * v43[64] + 66);
    NtfsCleanupAttributeContext(v44, v81);
  }
  else
  {
    v21 = v58[1];
  }
  if ( (BYTE1(Bcb[1]) & 1) == 0 )
  {
LABEL_35:
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    LOBYTE(v83[9]) = 0;
    if ( *(int *)(v10 + 4) < 0 )
    {
      v26 = (_DWORD *)(v75 + 80);
    }
    else
    {
      v26 = (_DWORD *)(v75 + 80);
      if ( (*(_DWORD *)(v75 + 80) & 0x20000) == 0 )
      {
        v27 = v83;
        goto LABEL_40;
      }
    }
    v27 = 0LL;
LABEL_40:
    v28 = v60;
    NtfsRemoveLink(a1, v21, v60, (const void **)(a6 + 72), (__int64)v82, (__int64)v27);
    if ( !v68 && (*(_DWORD *)(v21 + 176) & 0x10000000) == 0 && *(_DWORD *)(v52 + 4) >= 0 && (*v26 & 0x20000) == 0 )
    {
      v29 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL);
      v83[0] = *(_QWORD *)(v21 + 128);
      BYTE1(v83[9]) = (v29 & 2) != 0;
      v30 = (v56 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v28 + 176) + 16LL) & 0x400) != 0;
      FsRtlAddToTunnelCacheEx(
        v52 + 4720,
        *(_QWORD *)(*(_QWORD *)(v60 + 176) + 8LL),
        v82,
        &v82[2],
        v30 | (2 * BYTE1(v83[9])),
        80,
        v83);
    }
    v31 = 0LL;
    if ( (*(_DWORD *)(v21 + 176) & 0x10000000) == 0 && *(_DWORD *)(v52 + 4) >= 0 )
    {
      v32 = (*v26 & 0x20000) == 0;
      v33 = v70;
      v10 = v52;
      if ( v32 )
      {
        v57 = 80;
        if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                                v52 + 4720,
                                *(_QWORD *)(*(_QWORD *)(v70 + 176) + 8LL),
                                &Source,
                                v82,
                                &v82[2],
                                0,
                                &v57,
                                v83) )
        {
          v20 |= 0x40u;
          LOBYTE(Bcb[1]) = v20;
          if ( (v20 & 1) == 0 )
          {
            if ( LOBYTE(v83[9]) )
            {
              NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v10 + 160), 0);
              v20 |= 1u;
              LOBYTE(Bcb[1]) = v20;
            }
          }
        }
      }
    }
    else
    {
      v10 = v52;
      v33 = v70;
    }
    v34 = (v20 & 0x40) != 0;
    NtfsAddLink(a1, v21, (__int64)v54, 0LL, (__int64)v47, 0LL, 0LL, (unsigned __int64)v82 & -(__int64)v34, 0LL);
    if ( v34 )
    {
      NtfsSetTunneledData(a1, v21, v83);
      *(_DWORD *)(v21 + 184) |= 0x40u;
      *(_DWORD *)(v21 + 4) |= 0x10u;
      if ( v47[0] == 2 )
        memmove(Source.Buffer, v82[1], Source.Length);
      v21 = v58[1];
    }
    v35 = v54;
    v36 = v47[0];
    *((_BYTE *)v54 + 65) = v47[0];
    if ( (v36 & 3) == 2 )
      v35 = 0LL;
    NtfsMoveLinkToNewDir(
      a1,
      (__m128i *)&Destination,
      (__int64)&Source,
      v36,
      v33,
      v21,
      0,
      a6,
      (int)Bcb[1],
      (__int64)v80,
      10,
      (__int64)PoolWithTag,
      (__int64)v35);
    v38 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
    if ( (unsigned __int8)(v38 - 1) <= 1u )
      v31 = NtfsLookupLcbByFlags(v71, (v38 == 1) + 1);
    NtfsRemovePrefix(v37, a6);
    v39 = *(unsigned int *)(a6 + 4);
    if ( (v39 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a6 + 48) + 96LL) + 5008LL, *(unsigned int *)(a6 + 184), a6);
      *(_DWORD *)(a6 + 184) = 0;
      ClearFlagInterlocked((_DWORD *)(a6 + 4), 32);
    }
    else
    {
      v40 = 0;
    }
    *(_DWORD *)(a6 + 156) = v40;
    if ( v31 )
    {
      NtfsRemovePrefix(v39, v31);
      if ( (*((_DWORD *)v31 + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(v31[6] + 96LL) + 5008LL, *((unsigned int *)v31 + 46), v31);
        *((_DWORD *)v31 + 46) = 0;
        ClearFlagInterlocked((_DWORD *)v31 + 1, 32);
      }
      else
      {
        v45 = 0;
      }
      *((_DWORD *)v31 + 39) = v45;
    }
    SetFlagInterlocked((unsigned int *)(a6 + 4), 0x40u);
    if ( (*(_DWORD *)(v21 + 176) & 0x10000000) != 0 )
      NtfsUpdateNormalizedName(a1, v33, v76, (_DWORD)v54, v41);
    v42 = v60;
    NtfsUpdateFcbTimestamps(*(_QWORD *)(v60 + 176), -1610612720);
    if ( (BYTE1(Bcb[1]) & 1) != 0 )
      NtfsReportDirNotify(
        a1,
        v42,
        v10,
        (unsigned __int16 *)P,
        v48,
        0LL,
        ((*(_DWORD *)(v21 + 176) & 0x10000000) != 0) + 1,
        2,
        *(_QWORD *)(v42 + 176),
        v21);
    goto LABEL_95;
  }
  v69 = 0LL;
  v49 = 0;
  v22 = *(unsigned __int16 *)(v60 + 640) + 2 + *(unsigned __int16 *)(a6 + 72);
  v49 = v22;
  if ( v22 <= 0xFFFE )
  {
    v23 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, 0x3066744Eu);
    P[1] = v23;
    v69 = v23;
    memmove(v23, *(const void **)(v60 + 648), *(unsigned __int16 *)(v60 + 640));
    v24 = &v23[*(unsigned __int16 *)(v60 + 640)];
    v69 = v24;
    if ( *(_WORD *)(v74 + 640) == 2 )
    {
      v22 -= 2;
      v49 = v22;
      v25 = v24;
    }
    else
    {
      *(_WORD *)v24 = 92;
      v25 = v24 + 2;
      LOWORD(v24) = (_WORD)v24 + 2;
      v69 = v25;
    }
    memmove(v25, *(const void **)(a6 + 80), *(unsigned __int16 *)(a6 + 72));
    LOWORD(P[0]) = v22;
    WORD1(P[0]) = v22;
    v48 = (_WORD)v24 - LOWORD(P[1]);
    v10 = v52;
    goto LABEL_35;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x71AEFu);
  v51 = -1073741562;
  v10 = v52;
LABEL_95:
  NtfsRenameCleanup((__int64)v58);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v78[1] )
    ExFreePoolWithTag(v78[1], 0);
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
  if ( v54 )
    ExFreePoolWithTag(v54, 0);
  if ( v82[3] != &v82[7] )
    ExFreePoolWithTag(v82[3], 0);
  if ( ((__int64)Bcb[1] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 160) + 176LL), 0);
  return v51;
}
