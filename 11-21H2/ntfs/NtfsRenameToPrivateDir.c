/*
 * XREFs of NtfsRenameToPrivateDir @ 0x1C0105E90
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsConvertULongToMungedName @ 0x1C000D8BC (NtfsConvertULongToMungedName.c)
 *     NtfsSnapshotScb @ 0x1C001B73C (NtfsSnapshotScb.c)
 *     SetFlagInterlocked @ 0x1C001C0C0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseSharedResources @ 0x1C001D430 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x1C002859C (NtfsReleaseExclusiveScbIfOwned.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsLookupLcbByFlags @ 0x1C0100228 (NtfsLookupLcbByFlags.c)
 *     NtfsUpdateFcbTimestamps @ 0x1C0104B80 (NtfsUpdateFcbTimestamps.c)
 *     NtfsRenameCleanup @ 0x1C0104C2C (NtfsRenameCleanup.c)
 *     NtfsLookupEntry @ 0x1C01050C8 (NtfsLookupEntry.c)
 *     NtfsIsFileNameValid @ 0x1C01051FC (NtfsIsFileNameValid.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0106D0C (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C0107F98 (NtfsLookupPrimaryLink.c)
 *     NtfsReportDirNotify @ 0x1C0114B04 (NtfsReportDirNotify.c)
 *     NtfsRemoveHashEntry @ 0x1C01266C8 (NtfsRemoveHashEntry.c)
 *     NtfsRemovePrefix @ 0x1C01275C0 (NtfsRemovePrefix.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsSetTunneledData @ 0x1C01572AC (NtfsSetTunneledData.c)
 */

__int64 __fastcall NtfsRenameToPrivateDir(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        _BYTE *a8)
{
  __int64 v10; // r13
  __int64 v11; // rsi
  char v12; // al
  char v13; // r12
  USHORT v14; // bx
  PWCH Buffer; // rbx
  ULONG v16; // eax
  char v17; // r8
  char v18; // al
  char v19; // si
  __int64 v20; // r14
  unsigned __int8 *v21; // rbx
  __int64 v22; // rcx
  __int64 v23; // r12
  unsigned int v24; // r13d
  char *PoolWithTag; // rbx
  char *v26; // rbx
  char *v27; // rcx
  __int64 *v28; // rax
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r9
  __int64 v32; // rcx
  char v33; // cl
  int v34; // r8d
  __int64 v35; // rbx
  bool v36; // si
  char v37; // r8
  PVOID v38; // rcx
  char v39; // r9
  __int64 v40; // rcx
  _QWORD *v41; // rbx
  char v42; // dl
  __int64 v43; // rcx
  int v44; // r9d
  _DWORD *v45; // rsi
  __int64 v46; // rbx
  char v48[4]; // [rsp+70h] [rbp-278h] BYREF
  __int16 v49; // [rsp+74h] [rbp-274h] BYREF
  unsigned __int16 v50; // [rsp+78h] [rbp-270h]
  __int64 v51; // [rsp+80h] [rbp-268h]
  unsigned int v52; // [rsp+88h] [rbp-260h]
  unsigned int v53; // [rsp+8Ch] [rbp-25Ch]
  UNICODE_STRING Source; // [rsp+90h] [rbp-258h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-248h]
  __int64 v56; // [rsp+A8h] [rbp-240h]
  PVOID v57; // [rsp+B0h] [rbp-238h] BYREF
  ULONG Seed; // [rsp+B8h] [rbp-230h] BYREF
  int v59; // [rsp+BCh] [rbp-22Ch] BYREF
  __int64 v60[2]; // [rsp+C0h] [rbp-228h] BYREF
  __int64 v61; // [rsp+D0h] [rbp-218h]
  __int64 v62; // [rsp+D8h] [rbp-210h]
  PVOID Bcb[2]; // [rsp+E0h] [rbp-208h] BYREF
  __int64 v64; // [rsp+F0h] [rbp-1F8h]
  PVOID P; // [rsp+F8h] [rbp-1F0h]
  _UNICODE_STRING Destination; // [rsp+100h] [rbp-1E8h] BYREF
  PVOID v67[2]; // [rsp+110h] [rbp-1D8h] BYREF
  char *v68; // [rsp+120h] [rbp-1C8h]
  __int64 v69; // [rsp+128h] [rbp-1C0h]
  void *Src; // [rsp+130h] [rbp-1B8h] BYREF
  __int64 v71; // [rsp+138h] [rbp-1B0h]
  unsigned __int64 v72; // [rsp+140h] [rbp-1A8h] BYREF
  __int64 v73; // [rsp+148h] [rbp-1A0h]
  __int64 v74; // [rsp+150h] [rbp-198h]
  __int64 v75; // [rsp+158h] [rbp-190h]
  PVOID v76[2]; // [rsp+160h] [rbp-188h]
  __int64 v77[2]; // [rsp+170h] [rbp-178h] BYREF
  __int64 v78[12]; // [rsp+180h] [rbp-168h] BYREF
  __int64 v79[14]; // [rsp+1E0h] [rbp-108h] BYREF
  __int64 v80[10]; // [rsp+250h] [rbp-98h] BYREF

  v73 = a4;
  v69 = a3;
  v75 = a1;
  v71 = a6;
  v53 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v51 = v10;
  v74 = v10;
  v11 = *(_QWORD *)(v10 + 200);
  v56 = v11;
  Source = 0LL;
  Destination = 0LL;
  v48[0] = 0;
  v57 = 0LL;
  v49 = 0;
  P = 0LL;
  *(_OWORD *)v77 = 0LL;
  *(_OWORD *)v76 = 0LL;
  *(_OWORD *)v67 = 0LL;
  v50 = 0;
  v59 = 0;
  memset(v79, 0, sizeof(v79));
  v55 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v61 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v64 = 0LL;
  v79[1] = (__int64)&v79[4];
  v79[3] = (__int64)&v79[7];
  LODWORD(v79[0]) = 1572864;
  LODWORD(v79[2]) = 3407872;
  memset(v80, 0, sizeof(v80));
  *(_WORD *)((char *)&Bcb[1] + 1) = 600;
  v12 = 88;
  v60[0] = a1;
  v62 = a6;
  v60[1] = v69;
  v76[1] = 0LL;
  v67[1] = 0LL;
  v13 = a7;
  if ( (a7 & 8) == 0 )
    v12 = 89;
  BYTE1(Bcb[1]) = v12;
  v14 = *((_WORD *)&NtfsSystemFilesEx + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 176LL) + 34LL))
      + 50;
  LOWORD(v52) = v14;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v14, 0x3066744Eu);
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x3066744Eu);
  while ( 1 )
  {
    Seed = 0;
    v72 = 0LL;
    Destination.Length = 0;
    Destination.MaximumLength = v14;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 176LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v72 = *(unsigned int *)(v69 + 8)
        + ((*(unsigned __int16 *)(v69 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v69 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName(&v72, Source.Buffer);
    Seed = a5;
    Buffer = Source.Buffer;
    v16 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v16, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x71A31u);
      v53 = -1073741773;
      goto LABEL_91;
    }
    if ( !*a8 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v62, 0);
      *a8 = 1;
    }
    if ( !*(_WORD *)(v62 + 640) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v62 + 176), v62, 0, 0LL, 0LL, (_OWORD *)(v62 + 640));
    if ( v73
      && *(_WORD *)v73 == 1795
      && *(_QWORD *)(v73 + 624) != v73 + 624
      && (!a1
       || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
       && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 2160LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465491LL);
    }
    if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v11, 0);
    }
    else
    {
      if ( !NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v11 + 176), v11, 2) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 465506LL);
      }
      if ( (*(_DWORD *)(v11 + 192) & 0x200) != 0 )
        NtfsSnapshotScb(a1, v11);
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) != 0 )
    {
      if ( (a7 & 1) == 0 )
        goto LABEL_30;
      BYTE2(Bcb[1]) |= 4u;
    }
    if ( (a7 & 1) != 0 && ((a7 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 16LL) & 0x400) == 0) )
    {
      v17 = 1;
      goto LABEL_31;
    }
LABEL_30:
    v17 = 0;
LABEL_31:
    v18 = NtfsLookupEntry(a1, v11, v17, &Source.Length, &v57, &v49, 0LL, &Src, Bcb, 0LL);
    v19 = LOBYTE(Bcb[1]) ^ (LOBYTE(Bcb[1]) ^ (32 * v18)) & 0x20;
    LOBYTE(Bcb[1]) = v19;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    v14 = v52;
    if ( (v19 & 0x20) == 0 )
      break;
    v11 = v56;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3) == 2 )
  {
    memset(v78, 0, 0x58uLL);
    Src = 0LL;
    v20 = v60[1];
    NtfsLookupPrimaryLink(a1, v60[1], (__int64)v78);
    v21 = (unsigned __int8 *)Src;
    P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int8 *)Src + 64) + 66, 0x3066744Eu);
    memmove(P, v21, 2LL * v21[64] + 66);
    NtfsCleanupAttributeContext(v22, v78);
  }
  else
  {
    v20 = v60[1];
  }
  LOBYTE(v49) = BYTE1(Bcb[1]) & 1;
  if ( (BYTE1(Bcb[1]) & 1) != 0 )
  {
    v68 = 0LL;
    v52 = 0;
    v23 = v62;
    v24 = *(unsigned __int16 *)(v62 + 640) + *(unsigned __int16 *)(a5 + 72) + 2;
    v52 = v24;
    if ( v24 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x71AE1u);
      v53 = -1073741562;
      v10 = v51;
      goto LABEL_91;
    }
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v24, 0x3066744Eu);
    v67[1] = PoolWithTag;
    v68 = PoolWithTag;
    memmove(PoolWithTag, *(const void **)(v62 + 648), *(unsigned __int16 *)(v23 + 640));
    v26 = &PoolWithTag[*(unsigned __int16 *)(v23 + 640)];
    v68 = v26;
    if ( *(_WORD *)(v71 + 640) == 2 )
    {
      v24 -= 2;
      v52 = v24;
      v27 = v26;
    }
    else
    {
      *(_WORD *)v26 = 92;
      v27 = v26 + 2;
      LOWORD(v26) = (_WORD)v26 + 2;
      v68 = v27;
    }
    memmove(v27, *(const void **)(a5 + 80), *(unsigned __int16 *)(a5 + 72));
    LOWORD(v67[0]) = v24;
    WORD1(v67[0]) = v24;
    v50 = (_WORD)v26 - LOWORD(v67[1]);
    v10 = v51;
    v13 = a7;
  }
  if ( Bcb[0] )
  {
    CcUnpinData(Bcb[0]);
    Bcb[0] = 0LL;
  }
  LOBYTE(v80[9]) = 0;
  if ( *(int *)(v10 + 4) < 0 || (v28 = v80, (*(_DWORD *)(v55 + 80) & 0x20000) != 0) )
    v28 = 0LL;
  v29 = v62;
  NtfsRemoveLink(a1, v20, v62, (const void **)(a5 + 72), (__int64)v79, (__int64)v28);
  v31 = v51;
  v32 = v55;
  if ( (v13 & 8) == 0
    && (*(_DWORD *)(v20 + 176) & 0x10000000) == 0
    && *(int *)(v51 + 4) >= 0
    && (*(_DWORD *)(v55 + 80) & 0x20000) == 0 )
  {
    v33 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL);
    v80[0] = *(_QWORD *)(v20 + 128);
    BYTE1(v80[9]) = (v33 & 2) != 0;
    if ( (a7 & 0x4000000) != 0 || (v34 = 1, (*(_DWORD *)(*(_QWORD *)(v29 + 176) + 16LL) & 0x400) == 0) )
      v34 = 0;
    FsRtlAddToTunnelCacheEx(
      v51 + 4704,
      *(_QWORD *)(*(_QWORD *)(v62 + 176) + 8LL),
      v79,
      &v79[2],
      (2 * BYTE1(v80[9])) | v34,
      80,
      v80);
    v31 = v51;
    v32 = v55;
  }
  v71 = v20 + 176;
  if ( (*(_DWORD *)(v20 + 176) & 0x10000000) != 0 || *(int *)(v31 + 4) < 0 )
  {
    v35 = v56;
    v10 = v51;
  }
  else
  {
    v35 = v56;
    v10 = v51;
    if ( (*(_DWORD *)(v32 + 80) & 0x20000) == 0 )
    {
      v59 = 80;
      if ( (unsigned __int8)FsRtlFindInTunnelCacheEx(
                              v51 + 4704,
                              *(_QWORD *)(*(_QWORD *)(v56 + 176) + 8LL),
                              &Source,
                              v79,
                              &v79[2],
                              0,
                              &v59,
                              v80) )
      {
        v19 |= 0x40u;
        LOBYTE(Bcb[1]) = v19;
        if ( (v19 & 1) == 0 )
        {
          if ( LOBYTE(v80[9]) )
          {
            NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v10 + 160), 0);
            v19 |= 1u;
            LOBYTE(Bcb[1]) = v19;
          }
        }
      }
    }
  }
  v36 = (v19 & 0x40) != 0;
  v37 = BYTE1(v80[9]);
  if ( !v36 )
    v37 = 0;
  LOBYTE(v30) = (BYTE2(Bcb[1]) & 4) != 0;
  NtfsAddLink(a1, v30, v37, v35, v20, (__int64)v57, 0LL, v48, 0LL, 0LL, (unsigned __int64)v79 & -(__int64)v36, 0LL);
  if ( v36 )
  {
    NtfsSetTunneledData(a1, v20, v80);
    *(_DWORD *)(v20 + 184) |= 0x40u;
    *(_DWORD *)(v20 + 4) |= 0x10u;
    if ( v48[0] == 2 )
      memmove(Source.Buffer, (const void *)v79[1], Source.Length);
    v20 = v60[1];
  }
  v38 = v57;
  v39 = v48[0];
  *((_BYTE *)v57 + 65) = v48[0];
  if ( (v39 & 3) == 2 )
    v38 = 0LL;
  NtfsMoveLinkToNewDir(
    a1,
    (__m128i *)&Destination,
    (__int64)&Source,
    v39,
    v35,
    v20,
    0,
    a5,
    (int)Bcb[1],
    (const void **)v77,
    10,
    (__int64)P,
    (__int64)v38);
  v41 = 0LL;
  v42 = *(_BYTE *)(*(_QWORD *)(a5 + 192) + 65LL) & 3;
  if ( (unsigned __int8)(v42 - 1) <= 1u )
    v41 = NtfsLookupLcbByFlags(v69, (v42 == 1) + 1);
  NtfsRemovePrefix(v40, a5);
  v43 = *(unsigned int *)(a5 + 4);
  if ( (v43 & 0x20) != 0 )
  {
    NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a5 + 48) + 96LL) + 4992LL, *(unsigned int *)(a5 + 184), a5);
    *(_DWORD *)(a5 + 184) = 0;
    ClearFlagInterlocked((_DWORD *)(a5 + 4), 32);
  }
  else
  {
    v44 = 0;
  }
  *(_DWORD *)(a5 + 156) = v44;
  if ( v41 )
  {
    NtfsRemovePrefix(v43, v41);
    if ( (*((_DWORD *)v41 + 1) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(v41[6] + 96LL) + 4992LL, *((unsigned int *)v41 + 46), v41);
      *((_DWORD *)v41 + 46) = 0;
      ClearFlagInterlocked((_DWORD *)v41 + 1, 32);
    }
    *((_DWORD *)v41 + 39) = 0;
  }
  SetFlagInterlocked((unsigned int *)(a5 + 4), 0x40u);
  v45 = (_DWORD *)v71;
  if ( (*(_DWORD *)v71 & 0x10000000) != 0 )
    NtfsUpdateNormalizedName(a1, 0);
  v46 = v62;
  NtfsUpdateFcbTimestamps(*(_QWORD *)(v62 + 176), -1610612720);
  if ( (_BYTE)v49 )
    NtfsReportDirNotify(
      a1,
      v46,
      v10,
      (unsigned int)v67,
      v50,
      0LL,
      ((*v45 & 0x10000000) != 0) + 1,
      2,
      *(_QWORD *)(v46 + 176),
      v20);
LABEL_91:
  NtfsRenameCleanup((__int64)v60);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( Destination.Buffer )
    ExFreePoolWithTag(Destination.Buffer, 0);
  if ( Source.Buffer )
    ExFreePoolWithTag(Source.Buffer, 0);
  if ( v76[1] )
    ExFreePoolWithTag(v76[1], 0);
  if ( v67[1] )
    ExFreePoolWithTag(v67[1], 0);
  if ( v57 )
    ExFreePoolWithTag(v57, 0);
  if ( (__int64 *)v79[3] != &v79[7] )
    ExFreePoolWithTag((PVOID)v79[3], 0);
  if ( ((__int64)Bcb[1] & 1) != 0 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 160) + 176LL), 0);
  return v53;
}
