/*
 * XREFs of NtfsRenameToPrivateDir
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsRemoveSupersededTarget
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddLink
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertULongToMungedName
 *     NtfsIsFileNameValid
 *     NtfsLookupEntry
 *     NtfsLookupLcbByFlags
 *     NtfsLookupPrimaryLink
 *     NtfsMoveLinkToNewDir
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseFcbEx
 *     NtfsReleaseSharedResources
 *     NtfsRemoveHashEntry
 *     NtfsRemoveLink
 *     NtfsRemovePrefix
 *     NtfsRenameCleanup
 *     NtfsReportDirNotify
 *     NtfsSetTunneledData
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbTimestamps
 *     NtfsUpdateNormalizedName
 *     SetFlagInterlocked
 *     TxfConvertTxfFileIdToMungedName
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
  __int64 v14; // rbx
  PWCH Buffer; // rbx
  ULONG v16; // eax
  _BYTE *v17; // rbx
  unsigned __int8 v18; // r8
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
  char v35; // r8
  __int64 *v36; // rcx
  char v37; // r9
  __int64 v38; // rcx
  char v39; // dl
  __int64 v40; // rcx
  int v41; // r9d
  char v42; // r9
  __int64 v43; // rbx
  unsigned __int8 *v44; // rbx
  __int64 v45; // rcx
  int v46; // r9d
  char v48[4]; // [rsp+70h] [rbp-298h] BYREF
  unsigned __int16 v49; // [rsp+74h] [rbp-294h]
  unsigned int v50; // [rsp+78h] [rbp-290h]
  __int16 v51; // [rsp+7Ch] [rbp-28Ch] BYREF
  unsigned int v52; // [rsp+80h] [rbp-288h]
  __int64 v53; // [rsp+88h] [rbp-280h]
  UNICODE_STRING Source; // [rsp+90h] [rbp-278h] BYREF
  PVOID v55; // [rsp+A0h] [rbp-268h] BYREF
  ULONG Seed; // [rsp+A8h] [rbp-260h] BYREF
  int v57; // [rsp+ACh] [rbp-25Ch]
  ULONG v58; // [rsp+B0h] [rbp-258h] BYREF
  __int64 v59[2]; // [rsp+B8h] [rbp-250h] BYREF
  __int64 v60; // [rsp+C8h] [rbp-240h]
  __int64 v61; // [rsp+D0h] [rbp-238h]
  PVOID Bcb[2]; // [rsp+D8h] [rbp-230h] BYREF
  __int64 v63; // [rsp+E8h] [rbp-220h]
  PVOID PoolWithTag; // [rsp+F0h] [rbp-218h]
  __int64 v65; // [rsp+F8h] [rbp-210h]
  void *Src; // [rsp+100h] [rbp-208h] BYREF
  UNICODE_STRING Destination; // [rsp+108h] [rbp-200h] BYREF
  PVOID P[2]; // [rsp+118h] [rbp-1F0h] BYREF
  int v69; // [rsp+128h] [rbp-1E0h]
  char *v70; // [rsp+130h] [rbp-1D8h]
  __int64 v71; // [rsp+138h] [rbp-1D0h]
  __int64 v72; // [rsp+140h] [rbp-1C8h]
  __int64 v73; // [rsp+148h] [rbp-1C0h]
  unsigned __int64 v74; // [rsp+150h] [rbp-1B8h] BYREF
  __int64 v75; // [rsp+158h] [rbp-1B0h]
  __int64 v76; // [rsp+160h] [rbp-1A8h]
  __int64 v77; // [rsp+168h] [rbp-1A0h]
  __int64 v78; // [rsp+170h] [rbp-198h]
  PVOID v79[2]; // [rsp+178h] [rbp-190h]
  __int64 v80; // [rsp+188h] [rbp-180h] BYREF
  __int64 v81[2]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v82[12]; // [rsp+1A0h] [rbp-168h] BYREF
  UNICODE_STRING ShortName[7]; // [rsp+200h] [rbp-108h] BYREF
  _QWORD Data[10]; // [rsp+270h] [rbp-98h] BYREF

  v77 = a4;
  v72 = a3;
  v73 = a1;
  v65 = a5;
  v75 = a7;
  Src = a8;
  v52 = 0;
  v10 = *(_QWORD *)(a3 + 96);
  v53 = v10;
  v78 = v10;
  v11 = *(_QWORD *)(v10 + 200);
  v71 = v11;
  v12 = 0;
  v57 = 0;
  Source = 0LL;
  Destination = 0LL;
  v48[0] = 0;
  v55 = 0LL;
  v51 = 0;
  PoolWithTag = 0LL;
  *(_OWORD *)v81 = 0LL;
  *(_OWORD *)v79 = 0LL;
  *(_OWORD *)P = 0LL;
  v49 = 0;
  v58 = 0;
  memset(ShortName, 0, sizeof(ShortName));
  v76 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v60 = 0LL;
  *(_OWORD *)Bcb = 0LL;
  v63 = 0LL;
  ShortName[0].Buffer = &ShortName[2].Length;
  ShortName[1].Buffer = (PWCH)&ShortName[3].Buffer;
  *(_DWORD *)&ShortName[0].Length = 1572864;
  *(_DWORD *)&ShortName[1].Length = 3407872;
  memset(Data, 0, sizeof(Data));
  *(_WORD *)((char *)&Bcb[1] + 1) = 600;
  v59[0] = a1;
  v61 = a7;
  v59[1] = v72;
  if ( a5 )
  {
    v12 = *(_DWORD *)(a5 + 4);
    v57 = v12;
  }
  v79[1] = 0LL;
  P[1] = 0LL;
  v69 = v12 & 8;
  v13 = 88;
  if ( (v12 & 8) == 0 )
  {
    v13 = 89;
  }
  BYTE1(Bcb[1]) = v13;
  v14 = (unsigned __int16)(*((_WORD *)&NtfsSystemFilesEx
                           + 8 * *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 176LL) + 34LL))
                         + 50);
  LOWORD(v50) = v14;
  Destination.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned __int16)v14, '0ftN');
  Source.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, '0ftN');
  do
  {
    Seed = 0;
    v74 = 0LL;
    Destination.Length = 0;
    Destination.MaximumLength = v14;
    *(_DWORD *)&Source.Length = 3145776;
    RtlAppendUnicodeStringToString(
      &Destination,
      (PCUNICODE_STRING)&NtfsSystemFilesEx + *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v10 + 200) + 176LL) + 34LL));
    RtlAppendUnicodeToString(&Destination, L"\\");
    v74 = *(unsigned int *)(v72 + 8)
        + ((*(unsigned __int16 *)(v72 + 12) + ((unsigned __int64)*(unsigned __int16 *)(v72 + 14) << 16)) << 32);
    TxfConvertTxfFileIdToMungedName((__int64 *)&v74, (__int64)Source.Buffer);
    Seed = a6;
    Buffer = Source.Buffer;
    v16 = RtlRandomEx(&Seed);
    NtfsConvertULongToMungedName(v16, (__int64)(Buffer + 16));
    RtlAppendUnicodeStringToString(&Destination, &Source);
    if ( Source.Length > 0x1FEu || !NtfsIsFileNameValid(&Source.Length, 0) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, 0x71A3Fu);
      }
      v52 = -1073741773;
      goto LABEL_97;
    }
    v17 = Src;
    if ( !*(_BYTE *)Src )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v61, 0);
      *v17 = 1;
    }
    if ( !*(_WORD *)(v61 + 640) )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(v61 + 176), v61, 0, 0LL, 0LL, (_OWORD *)(v61 + 640));
    }
    if ( v77
      && *(_WORD *)v77 == 1795
      && *(_QWORD *)(v77 + 624) != v77 + 624
      && (!a1
       || !_bittest((const signed __int32 *)(a1 + 16), 0x1Eu)
       && !_bittest((const signed __int32 *)(*(_QWORD *)(a1 + 136) + 16LL), 0x1Eu))
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a6 + 48) + 96LL) + 2160LL)) )
    {
      *(_DWORD *)(a1 + 12) |= 0x100u;
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 465505LL);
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
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 465520LL);
      }
      if ( (*(_DWORD *)(v11 + 192) & 0x200) != 0 )
      {
        NtfsSnapshotScb((_QWORD *)a1, v11);
      }
    }
    if ( (*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) != 0 && (v12 & 1) != 0 )
    {
      BYTE2(Bcb[1]) |= 4u;
    }
    v18 = (v12 & 1) != 0 && ((v12 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 16LL) & 0x400) == 0);
    v19 = NtfsLookupEntry((_LIST_ENTRY *)a1, v11, v18, &Source.Length, (__int64 *)&v55, &v51, 0LL, &v80, Bcb, 0LL);
    v20 = LOBYTE(Bcb[1]) ^ (LOBYTE(Bcb[1]) ^ (32 * v19)) & 0x20;
    LOBYTE(Bcb[1]) = v20;
    if ( *(_DWORD *)(a1 + 24) )
    {
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseSharedResources(a1);
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v10 + 48));
    }
    LOWORD(v14) = v50;
  }
  while ( (v20 & 0x20) != 0 );
  if ( (*(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3) == 2 )
  {
    memset(v82, 0, 0x58uLL);
    Src = 0LL;
    v21 = v59[1];
    NtfsLookupPrimaryLink((_LIST_ENTRY *)a1, v59[1], (unsigned __int64)v82, &Src);
    v44 = (unsigned __int8 *)Src;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 2LL * *((unsigned __int8 *)Src + 64) + 66, '0ftN');
    memmove(PoolWithTag, v44, 2LL * v44[64] + 66);
    NtfsCleanupAttributeContext(v45, v82);
  }
  else
  {
    v21 = v59[1];
  }
  if ( (BYTE1(Bcb[1]) & 1) == 0 )
  {
LABEL_35:
    if ( Bcb[0] )
    {
      CcUnpinData(Bcb[0]);
      Bcb[0] = 0LL;
    }
    LOBYTE(Data[9]) = 0;
    if ( *(int *)(v10 + 4) < 0 )
    {
      v26 = (_DWORD *)(v76 + 80);
    }
    else
    {
      v26 = (_DWORD *)(v76 + 80);
      if ( (*(_DWORD *)(v76 + 80) & 0x20000) == 0 )
      {
        v27 = Data;
        goto LABEL_40;
      }
    }
    v27 = 0LL;
LABEL_40:
    v28 = v61;
    NtfsRemoveLink(a1, v21, v61, (const void **)(a6 + 72), (__int64)ShortName, (__int64)v27);
    if ( !v69 && (*(_DWORD *)(v21 + 176) & 0x10000000) == 0 && *(_DWORD *)(v53 + 4) >= 0 && (*v26 & 0x20000) == 0 )
    {
      v29 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL);
      Data[0] = *(_QWORD *)(v21 + 128);
      BYTE1(Data[9]) = (v29 & 2) != 0;
      v30 = (v57 & 0x4000000) == 0 && (*(_DWORD *)(*(_QWORD *)(v28 + 176) + 16LL) & 0x400) != 0;
      FsRtlAddToTunnelCacheEx(
        (TUNNEL *)(v53 + 4720),
        *(_QWORD *)(*(_QWORD *)(v61 + 176) + 8LL),
        ShortName,
        &ShortName[1],
        v30 | (2 * BYTE1(Data[9])),
        0x50u,
        Data);
    }
    v31 = 0LL;
    if ( (*(_DWORD *)(v21 + 176) & 0x10000000) == 0 && *(_DWORD *)(v53 + 4) >= 0 )
    {
      v32 = (*v26 & 0x20000) == 0;
      v33 = v71;
      v10 = v53;
      if ( v32 )
      {
        v58 = 80;
        if ( FsRtlFindInTunnelCacheEx(
               (TUNNEL *)(v53 + 4720),
               *(_QWORD *)(*(_QWORD *)(v71 + 176) + 8LL),
               &Source,
               ShortName,
               &ShortName[1],
               0,
               &v58,
               Data) )
        {
          v20 |= 0x40u;
          LOBYTE(Bcb[1]) = v20;
          if ( (v20 & 1) == 0 )
          {
            if ( LOBYTE(Data[9]) )
            {
              NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v10 + 160), 0);
              v20 |= 1u;
              LOBYTE(Bcb[1]) = v20;
            }
          }
        }
      }
    }
    else
    {
      v10 = v53;
      v33 = v71;
    }
    v34 = (v20 & 0x40) != 0;
    v35 = BYTE1(Data[9]);
    if ( !v34 )
    {
      v35 = 0;
    }
    NtfsAddLink(
      a1,
      (BYTE2(Bcb[1]) & 4) != 0,
      v35,
      v33,
      v21,
      (__int64)v55,
      0LL,
      v48,
      0LL,
      0LL,
      (_WORD *)((unsigned __int64)ShortName & -(__int64)v34),
      0LL);
    if ( v34 )
    {
      NtfsSetTunneledData(a1, v21, (__int64)Data);
      *(_DWORD *)(v21 + 184) |= 0x40u;
      *(_DWORD *)(v21 + 4) |= 0x10u;
      if ( v48[0] == 2 )
      {
        memmove(Source.Buffer, ShortName[0].Buffer, Source.Length);
      }
      v21 = v59[1];
    }
    v36 = (__int64 *)v55;
    v37 = v48[0];
    *((_BYTE *)v55 + 65) = v48[0];
    if ( (v37 & 3) == 2 )
    {
      v36 = 0LL;
    }
    NtfsMoveLinkToNewDir(
      (_LIST_ENTRY *)a1,
      (__m128i *)&Destination,
      (const void **)&Source,
      v37,
      v33,
      v21,
      0,
      a6,
      (int)Bcb[1],
      (const void **)v81,
      10,
      (__int64 *)PoolWithTag,
      v36);
    v39 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
    if ( (unsigned __int8)(v39 - 1) <= 1u )
    {
      v31 = NtfsLookupLcbByFlags(v72, (v39 == 1) + 1);
    }
    NtfsRemovePrefix(v38, a6);
    v40 = *(unsigned int *)(a6 + 4);
    if ( (v40 & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a6 + 48) + 96LL) + 5008LL, *(_DWORD *)(a6 + 184), a6);
      *(_DWORD *)(a6 + 184) = 0;
      ClearFlagInterlocked((_DWORD *)(a6 + 4), 32);
    }
    else
    {
      v41 = 0;
    }
    *(_DWORD *)(a6 + 156) = v41;
    if ( v31 )
    {
      NtfsRemovePrefix(v40, (__int64)v31);
      if ( (*((_DWORD *)v31 + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(a1, *(_QWORD *)(v31[6] + 96LL) + 5008LL, *((_DWORD *)v31 + 46), (__int64)v31);
        *((_DWORD *)v31 + 46) = 0;
        ClearFlagInterlocked((_DWORD *)v31 + 1, 32);
      }
      else
      {
        v46 = 0;
      }
      *((_DWORD *)v31 + 39) = v46;
    }
    SetFlagInterlocked((unsigned int *)(a6 + 4), 0x40u);
    if ( (*(_DWORD *)(v21 + 176) & 0x10000000) != 0 )
    {
      NtfsUpdateNormalizedName((_LIST_ENTRY *)a1, v33, v77, (unsigned __int8 *)v55, v42);
    }
    v43 = v61;
    NtfsUpdateFcbTimestamps(*(_QWORD *)(v61 + 176), -1610612720);
    if ( (BYTE1(Bcb[1]) & 1) != 0 )
    {
      NtfsReportDirNotify(
        a1,
        (PFILE_OBJECT)v43,
        v10,
        (unsigned __int16 *)P,
        v49,
        0LL,
        ((*(_DWORD *)(v21 + 176) & 0x10000000) != 0) + 1,
        2,
        *(_QWORD *)(v43 + 176),
        v21);
    }
    goto LABEL_97;
  }
  v70 = 0LL;
  v50 = 0;
  v22 = *(unsigned __int16 *)(v61 + 640) + 2 + *(unsigned __int16 *)(a6 + 72);
  v50 = v22;
  if ( v22 <= 0xFFFE )
  {
    v23 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v22, '0ftN');
    P[1] = v23;
    v70 = v23;
    memmove(v23, *(const void **)(v61 + 648), *(unsigned __int16 *)(v61 + 640));
    v24 = &v23[*(unsigned __int16 *)(v61 + 640)];
    v70 = v24;
    if ( *(_WORD *)(v75 + 640) == 2 )
    {
      v22 -= 2;
      v50 = v22;
      v25 = v24;
    }
    else
    {
      *(_WORD *)v24 = 92;
      v25 = v24 + 2;
      LOWORD(v24) = (_WORD)v24 + 2;
      v70 = v25;
    }
    memmove(v25, *(const void **)(a6 + 80), *(unsigned __int16 *)(a6 + 72));
    LOWORD(P[0]) = v22;
    WORD1(P[0]) = v22;
    v49 = (_WORD)v24 - LOWORD(P[1]);
    v10 = v53;
    goto LABEL_35;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x71AEFu);
  }
  v52 = -1073741562;
  v10 = v53;
LABEL_97:
  NtfsRenameCleanup((__int64)v59);
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( Destination.Buffer )
  {
    ExFreePoolWithTag(Destination.Buffer, 0);
  }
  if ( Source.Buffer )
  {
    ExFreePoolWithTag(Source.Buffer, 0);
  }
  if ( v79[1] )
  {
    ExFreePoolWithTag(v79[1], 0);
  }
  if ( P[1] )
  {
    ExFreePoolWithTag(P[1], 0);
  }
  if ( v55 )
  {
    ExFreePoolWithTag(v55, 0);
  }
  if ( (PWCH *)ShortName[1].Buffer != &ShortName[3].Buffer )
  {
    ExFreePoolWithTag(ShortName[1].Buffer, 0);
  }
  if ( ((__int64)Bcb[1] & 1) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v10 + 160) + 176LL), 0);
  }
  return v52;
}
