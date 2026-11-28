/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C0246E80
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001CDA0 (NtfsDecodeFileObject.c)
 *     NtfsTelemetryGuard @ 0x1C001DB30 (NtfsTelemetryGuard.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C004C1B8 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00D7290 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsTeardownStructures @ 0x1C0132FC0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C02759F8 (NtfsTelemetryUsnEnableRanges.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(_DWORD *a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  unsigned int v6; // r8d
  unsigned int v7; // eax
  __m128i *v9; // rax
  unsigned __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // rdi
  __int16 v13; // r15
  __int64 v14; // rax
  struct _FAST_MUTEX *v15; // r12
  __int64 v16; // r14
  _QWORD *v17; // rax
  __int64 v18; // r12
  __int64 v19; // r12
  __int64 v20; // rcx
  __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // eax
  unsigned __int64 v24; // rdx
  __int64 v25; // r8
  char v26; // si
  char v27; // r14
  unsigned int v28; // r15d
  PVOID v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // rcx
  PVOID v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rax
  unsigned __int16 v35; // cx
  char v36; // [rsp+99h] [rbp-197h]
  char v37; // [rsp+9Ah] [rbp-196h]
  char v38; // [rsp+9Bh] [rbp-195h]
  char v39; // [rsp+9Dh] [rbp-193h] BYREF
  char v40; // [rsp+9Eh] [rbp-192h]
  char v41; // [rsp+9Fh] [rbp-191h]
  char v42; // [rsp+A0h] [rbp-190h]
  char v43; // [rsp+A1h] [rbp-18Fh]
  __int16 v44; // [rsp+A4h] [rbp-18Ch]
  PVOID Bcb; // [rsp+A8h] [rbp-188h] BYREF
  int v46[2]; // [rsp+B0h] [rbp-180h] BYREF
  unsigned int v47; // [rsp+B8h] [rbp-178h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-170h] BYREF
  _QWORD v49[2]; // [rsp+C8h] [rbp-168h] BYREF
  __int64 v50; // [rsp+D8h] [rbp-158h]
  __m128i v51; // [rsp+E0h] [rbp-150h] BYREF
  __int64 v52; // [rsp+F0h] [rbp-140h]
  __int64 v53; // [rsp+F8h] [rbp-138h] BYREF
  __int64 v54; // [rsp+100h] [rbp-130h]
  PFAST_MUTEX FastMutex; // [rsp+108h] [rbp-128h]
  _QWORD *v56; // [rsp+110h] [rbp-120h]
  __int128 v57; // [rsp+118h] [rbp-118h] BYREF
  __int64 v58; // [rsp+128h] [rbp-108h]
  _QWORD *v59; // [rsp+130h] [rbp-100h]
  unsigned __int64 v60; // [rsp+138h] [rbp-F8h]
  __int64 v61; // [rsp+140h] [rbp-F0h]
  unsigned int *v62[12]; // [rsp+148h] [rbp-E8h] BYREF
  __m128i v63; // [rsp+1A8h] [rbp-88h] BYREF
  __int64 v64; // [rsp+1B8h] [rbp-78h]
  __int128 v65; // [rsp+1C0h] [rbp-70h] BYREF
  __int128 v66; // [rsp+1D0h] [rbp-60h]
  __int64 v67; // [rsp+1E0h] [rbp-50h]
  __int64 v68[2]; // [rsp+1E8h] [rbp-48h] BYREF

  v49[1] = a1;
  v56 = 0LL;
  v41 = 0;
  v42 = 0;
  v40 = 0;
  *(_QWORD *)v46 = 0LL;
  v68[0] = 0LL;
  v53 = 0LL;
  Bcb = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v49[0] = 0LL;
  v38 = 0;
  memset(v62, 0, 0x58uLL);
  v47 = 0;
  v57 = 0LL;
  v58 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject((__int64)a1, *(_QWORD *)(v4 + 48), (__int64)v46, &v48, (__int64)v68, (__int64)&v53, 1);
  v48 = 0LL;
  if ( v53 && _bittest16((const signed __int16 *)(v53 + 104), 9u) || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v4 + 1) == 4 )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x12294Du);
      LOBYTE(v5) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1190222;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v6);
      return 3221225485LL;
    }
    v7 = *(_DWORD *)(v4 + 8);
    if ( v7 )
    {
      if ( v7 < 8 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x122955u);
        LOBYTE(v5) = a2 != 0;
        NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, v5, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v6 = 1190230;
        goto LABEL_16;
      }
      v56 = *(_QWORD **)(a2 + 24);
    }
    v9 = *(__m128i **)(a2 + 24);
    if ( !v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x122962u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1190242LL);
    }
    v51 = *v9;
    v52 = v9[1].m128i_i64[0];
    v63 = v51;
    v64 = v52;
    if ( (_mm_cvtsi128_si32(v51) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x122973u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 1190259LL);
    }
    v10 = 0x4000LL;
    if ( v51.m128i_i64[1] > 0x4000uLL )
    {
      if ( v51.m128i_i64[1] >= 0x100000000uLL )
      {
        v10 = 0x100000000LL;
        v51.m128i_i64[1] = 0x100000000LL;
        goto LABEL_27;
      }
      do
        v10 = (unsigned int)(4 * v10);
      while ( v10 < v51.m128i_i64[1] );
      v10 = (unsigned int)v10;
    }
    v51.m128i_i64[1] = v10;
LABEL_27:
    v60 = v10;
    v11 = v52;
    if ( v52 < 0x100000 )
      v11 = 0x100000LL;
    v52 = v11;
    v12 = *(_QWORD *)v46;
    NtfsAcquireSharedVcb((__int64)a1, *(__int64 *)v46, 1);
    if ( (*(_DWORD *)(v12 + 8088) & 1) == 0 )
    {
      v37 = 0;
      v36 = 0;
      v39 = 0;
      v13 = 1;
      v44 = 1;
      while ( (unsigned __int16)v13 <= 2u )
      {
        if ( v13 == 2 )
        {
          NtfsReleaseVcb((__int64)a1, v12);
          NtfsAcquireExclusiveVcb((__int64)a1, v12, 1);
        }
        v44 = ++v13;
        v14 = v12 + 656;
        v50 = v12 + 656;
        v15 = (struct _FAST_MUTEX *)(v12 + 1992);
        FastMutex = (PFAST_MUTEX)(v12 + 1992);
        v59 = (_QWORD *)(v12 + 1976);
        do
        {
          v16 = 0LL;
          v48 = 0LL;
          ExAcquirePushLockExclusiveEx(v14, 0LL);
          ExAcquireFastMutex(v15);
          v17 = (_QWORD *)*v59;
          v18 = 0LL;
          v54 = 0LL;
          if ( v17 != v59 )
          {
            v18 = *(v17 - 3);
            v54 = v18;
            v48 = v18;
            _InterlockedAdd((volatile signed __int32 *)(v18 + 28), 1u);
            v36 = 1;
            v10 = v51.m128i_u64[1];
            v12 = *(_QWORD *)v46;
            v16 = v48;
            v13 = v44;
          }
          ExReleaseFastMutex(FastMutex);
          ExReleasePushLockEx(v50, 0LL);
          if ( v18 )
          {
            v19 = v54;
            if ( *(_QWORD *)(v54 + 112) )
            {
              NtfsAcquirePagingResourceExclusive((__int64)a1, v16, 1u);
              v37 = 1;
              NtfsAcquireExclusiveFcb((__int64)a1, v16, 0LL, 1);
            }
            else
            {
              NtfsAcquireExclusiveFcb((__int64)a1, v16, 0LL, 1);
              if ( *(_QWORD *)(v19 + 112) )
              {
                NtfsReleaseFcbEx((__int64)a1, v16, 0);
                NtfsAcquirePagingResourceExclusive((__int64)a1, v16, 1u);
                v37 = 1;
                NtfsAcquireExclusiveFcb((__int64)a1, v16, 0LL, 1);
              }
            }
            if ( (*(_DWORD *)(v16 + 4) & 0x20100) == 0 )
            {
              NtfsPostUsnChangeWithOverrideOption((__int64)a1, v16, 0x80000000LL, 0, 0LL, 0LL, 0LL);
              NtfsWriteUsnJournalChanges((__int64)a1);
              NtfsCheckpointCurrentTransaction((__int64)a1);
            }
            if ( v36 )
            {
              ExAcquirePushLockSharedEx(v50, 0LL);
              _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
              ExReleasePushLockEx(v50, 0LL);
              v36 = 0;
              v10 = v51.m128i_u64[1];
              v12 = *(_QWORD *)v46;
              v16 = v48;
              v13 = v44;
            }
            NtfsTeardownStructures((__int64)a1, v16, 0LL, 0, &v39);
            if ( !v39 )
            {
              NtfsReleaseFcbEx((__int64)a1, v16, 0);
              if ( v37 )
              {
                v20 = v16;
                if ( *(_WORD *)v16 != 1794 )
                  v20 = *(_QWORD *)(v16 + 176);
                ExReleaseResourceLite(*(PERESOURCE *)(v20 + 112));
              }
            }
            v37 = 0;
          }
          v14 = v50;
          v15 = FastMutex;
        }
        while ( v16 );
      }
      v11 = v52;
    }
    v21 = *(_QWORD *)(v12 + 40);
    if ( !v21 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 0x122A42u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1190466LL);
    }
    v22 = *(_DWORD *)(v12 + 4);
    if ( (v22 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000026E, 0x122A47u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741202, 0, 0, 1190471LL);
    }
    if ( (v22 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x122A4Cu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 1190476LL);
    }
    if ( (v22 & 0x100000) != 0 || *(_BYTE *)(a2 + 64) && *(int *)(v12 + 24) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B7, 0x122A57u);
      NtfsRaiseStatusInternal((__int64)a1, -1073741129, 0, 0, 1190487LL);
    }
    if ( (v22 & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00002B8, 0x122A5Cu);
      NtfsRaiseStatusInternal((__int64)a1, -1073741128, 0, 0, 1190492LL);
    }
    NtfsAcquireExclusiveScbEx((__int64)a1, v21, 0);
    v42 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v12 + 8112), 1u);
    v41 = 1;
    *((_QWORD *)&v57 + 1) = *(_QWORD *)(v12 + 8096);
    v58 = *(_QWORD *)(v12 + 8104);
    v23 = *(_DWORD *)(v12 + 8088);
    *(_QWORD *)&v57 = v23;
    if ( (v23 & 1) == 0 && *(_QWORD *)(v12 + 1896) < 0x2000000uLL )
    {
      *(_OWORD *)v68 = 0LL;
      NtfsSetupUsnJournal(a1, v12, *(_DWORD **)(*(_QWORD *)(v12 + 40) + 176LL), 1, 0, (__m128i *)v68);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v12 + 2160)) )
      ExConvertExclusiveToSharedLite((PERESOURCE)(v12 + 2160));
    v65 = 0LL;
    v66 = 0LL;
    v67 = 0LL;
    v24 = *(_QWORD *)(v12 + 8096);
    *(_QWORD *)&v66 = v24;
    v25 = *(_QWORD *)(v12 + 8104);
    *((_QWORD *)&v65 + 1) = v25;
    *((_QWORD *)&v66 + 1) = *(_QWORD *)(*(_QWORD *)(v12 + 40) + 32LL);
    if ( (*(_DWORD *)(v12 + 8088) & 1) != 0 )
      DWORD1(v65) |= 1u;
    if ( !v24 || v24 > v60 )
    {
      v38 = 1;
      *(_QWORD *)&v66 = v10;
    }
    if ( !v25 || v25 > v11 )
    {
      v38 = 1;
      *((_QWORD *)&v65 + 1) = v11;
    }
    if ( (BYTE4(v65) & 1) == 0 )
    {
      v38 = 1;
      DWORD1(v65) |= 1u;
    }
    memset(v62, 0, 0x58uLL);
    v26 = 1;
    v40 = 1;
    v27 = NtfsLookupInFileRecord(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v12 + 40) + 176LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 176LL) + 8LL),
            0x80u,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v62);
    v43 = v27;
    if ( v27 )
    {
      NtfsMapAttributeValue((__int64)a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 176LL), v49, &v47, &Bcb, v62);
      v28 = v47;
      if ( v47 < 0x28 )
        goto LABEL_82;
      *((_QWORD *)&v66 + 1) = *(_QWORD *)(v49[0] + 24LL);
    }
    else
    {
      v28 = v47;
    }
    if ( !v38 )
    {
LABEL_103:
      v31 = v56;
      if ( v56 )
      {
        *(_QWORD *)(a2 + 56) = 8LL;
        *v31 = *((_QWORD *)&v66 + 1);
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges((_DWORD)a1, v12, (unsigned int)&v63, (unsigned int)&v57, (__int64)&v51);
      v32 = Bcb;
      if ( Bcb )
      {
        if ( v62[2] )
          CcUnpinData(Bcb);
        else
          v62[2] = (unsigned int *)Bcb;
        Bcb = 0LL;
      }
      if ( v26 )
        NtfsCleanupAttributeContext((__int64)v32, v62);
      ExReleaseResourceLite((PERESOURCE)(v12 + 8112));
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 176LL), 0);
      NtfsReleaseVcb((__int64)a1, v12);
      LOBYTE(v33) = a2 != 0;
      NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, 0, v33, 1);
      return 0LL;
    }
LABEL_82:
    if ( !v27 )
      goto LABEL_93;
    if ( v28 >= 0x28 )
    {
      v29 = (PVOID)v49[0];
      if ( *(_WORD *)v49[0] == 18762 )
      {
        if ( *(_WORD *)(v49[0] + 2LL) )
        {
LABEL_92:
          if ( v27 )
          {
            if ( v28 < 0x28 )
              goto LABEL_102;
            v29 = (PVOID)v49[0];
            if ( *(_WORD *)v49[0] != 18762 || *(_WORD *)(v49[0] + 2LL) < 2u )
              goto LABEL_102;
            DWORD1(v65) |= *(_DWORD *)(v49[0] + 4LL);
            NtfsChangeAttributeValue(
              (__int64)a1,
              *(_QWORD *)(*(_QWORD *)(v12 + 40) + 176LL),
              4u,
              (char *)&v65 + 4,
              0x1Cu,
              0,
              1,
              0,
              0,
              (__int64 *)v62);
            if ( v62[2] )
            {
              v29 = Bcb;
              if ( !Bcb )
                goto LABEL_102;
              CcUnpinData(Bcb);
            }
            else
            {
              v62[2] = (unsigned int *)Bcb;
            }
            Bcb = 0LL;
LABEL_102:
            NtfsCleanupAttributeContext((__int64)v29, v62);
            v26 = 0;
            v40 = 0;
            *(_QWORD *)(v12 + 8096) = v66;
            *(_QWORD *)(v12 + 8104) = *((_QWORD *)&v65 + 1);
            *(_DWORD *)(v12 + 8088) |= 1u;
            goto LABEL_103;
          }
LABEL_93:
          LODWORD(v65) = 149834;
          NtfsCreateAttributeWithValue(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(v12 + 40) + 176LL),
            0x80u,
            (const UNICODE_STRING *)&_Info,
            &v65,
            0x28u,
            0,
            0LL,
            1,
            v62);
          goto LABEL_102;
        }
      }
    }
    v27 = 0;
    if ( v62[2] )
    {
      if ( !Bcb )
      {
LABEL_91:
        NtfsDeleteAttributeRecord((__int64)a1, *(_QWORD *)(*(_QWORD *)(v12 + 40) + 176LL), 5, (__int64)v62);
        NtfsCleanupAttributeContext(v30, v62);
        memset(v62, 0, 0x58uLL);
        v43 = 0;
        goto LABEL_92;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v62[2] = (unsigned int *)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_91;
  }
  if ( (!a1 || (a1[4] & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
  {
    v34 = *(_QWORD *)(*(_QWORD *)v46 + 248LL);
    v35 = *(_WORD *)(v34 + 6);
    if ( v35 > 0x40u || (v35 & 1) != 0 )
      v35 = 0;
    v61 = v34 + 32;
    McTemplateU0ppwwd_EtwWriteTransfer(v35 >> 1, &fsctrl_c10552, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x122943u);
  LOBYTE(v5) = a2 != 0;
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741790, v5, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122944u);
  return 3221225506LL;
}
