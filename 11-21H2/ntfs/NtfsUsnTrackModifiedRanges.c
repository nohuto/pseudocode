/*
 * XREFs of NtfsUsnTrackModifiedRanges @ 0x1C023DDA0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsTelemetryGuard @ 0x1C0011BB8 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ppwwd_EtwWriteTransfer @ 0x1C00494C4 (McTemplateU0ppwwd_EtwWriteTransfer.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsTelemetryUsnEnableRanges @ 0x1C0268434 (NtfsTelemetryUsnEnableRanges.c)
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  unsigned int v6; // r8d
  unsigned int v7; // eax
  __m128i *v9; // rax
  __int64 v10; // rsi
  unsigned int i; // eax
  __int64 v12; // r15
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int16 v15; // r12
  struct _FAST_MUTEX *v16; // r15
  __int64 v17; // rax
  __int64 v18; // r14
  __int64 v19; // r15
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  int v23; // eax
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  __int64 v26; // r8
  char v27; // si
  char v28; // r14
  unsigned int v29; // r15d
  PVOID v30; // rcx
  __int64 v31; // rcx
  _QWORD *v32; // rcx
  PVOID v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r9
  size_t Size; // [rsp+48h] [rbp-1B0h]
  size_t v37; // [rsp+60h] [rbp-198h]
  char v38; // [rsp+71h] [rbp-187h]
  char v39; // [rsp+72h] [rbp-186h]
  char v40; // [rsp+73h] [rbp-185h]
  char v41; // [rsp+75h] [rbp-183h] BYREF
  char v42; // [rsp+76h] [rbp-182h]
  char v43; // [rsp+77h] [rbp-181h]
  char v44; // [rsp+78h] [rbp-180h]
  char v45; // [rsp+79h] [rbp-17Fh]
  __int16 v46; // [rsp+7Ch] [rbp-17Ch]
  PVOID Bcb; // [rsp+80h] [rbp-178h] BYREF
  int v48[2]; // [rsp+88h] [rbp-170h] BYREF
  unsigned int v49; // [rsp+90h] [rbp-168h] BYREF
  __int64 v50; // [rsp+98h] [rbp-160h] BYREF
  _QWORD *v51; // [rsp+A0h] [rbp-158h] BYREF
  __int64 v52; // [rsp+A8h] [rbp-150h]
  __int64 v53; // [rsp+B0h] [rbp-148h]
  __m128i v54; // [rsp+B8h] [rbp-140h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-130h]
  __int64 v56; // [rsp+D0h] [rbp-128h] BYREF
  PFAST_MUTEX FastMutex; // [rsp+D8h] [rbp-120h]
  _QWORD *v58; // [rsp+E0h] [rbp-118h]
  __int128 v59; // [rsp+E8h] [rbp-110h] BYREF
  __int64 v60; // [rsp+F8h] [rbp-100h]
  _QWORD *v61; // [rsp+100h] [rbp-F8h]
  unsigned __int64 v62; // [rsp+108h] [rbp-F0h]
  PVOID v63[12]; // [rsp+110h] [rbp-E8h] BYREF
  __m128i v64; // [rsp+170h] [rbp-88h] BYREF
  __int64 v65; // [rsp+180h] [rbp-78h]
  __int64 v66[2]; // [rsp+188h] [rbp-70h] BYREF
  __int128 v67; // [rsp+198h] [rbp-60h]
  __int64 v68; // [rsp+1A8h] [rbp-50h]
  __int64 v69[2]; // [rsp+1B0h] [rbp-48h] BYREF

  v53 = a1;
  v58 = 0LL;
  v43 = 0;
  v44 = 0;
  v42 = 0;
  *(_QWORD *)v48 = 0LL;
  v69[0] = 0LL;
  v56 = 0LL;
  Bcb = 0LL;
  *(_OWORD *)v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  v51 = 0LL;
  v40 = 0;
  memset(v63, 0, 0x58uLL);
  v49 = 0;
  v59 = 0LL;
  v60 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v48, &v50, (__int64)v69, (__int64)&v56, 1);
  v50 = 0LL;
  if ( v56 && _bittest16((const signed __int16 *)(v56 + 104), 9u) || !*(_BYTE *)(a2 + 64) && *(_BYTE *)(v4 + 1) == 4 )
  {
    if ( *(_DWORD *)(v4 + 16) < 0x18u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1229A2u);
      LOBYTE(v5) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v6 = 1190307;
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
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1229AAu);
        LOBYTE(v5) = a2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
        if ( !NtfsStatusDebugFlags )
          return 3221225485LL;
        v6 = 1190315;
        goto LABEL_16;
      }
      v58 = *(_QWORD **)(a2 + 24);
    }
    v9 = *(__m128i **)(a2 + 24);
    if ( !v9 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1229B7u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1190327LL);
    }
    v54 = *v9;
    v55 = v9[1].m128i_i64[0];
    v64 = v54;
    v65 = v55;
    if ( (_mm_cvtsi128_si32(v54) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1229C8u);
      NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 1190344LL);
    }
    v10 = 0x4000LL;
    if ( v54.m128i_i64[1] > 0x4000uLL )
    {
      if ( v54.m128i_i64[1] >= 0x100000000uLL )
      {
        v10 = 0x100000000LL;
        v54.m128i_i64[1] = 0x100000000LL;
        goto LABEL_34;
      }
      for ( i = 0x4000; ; i *= 4 )
      {
        v10 = i;
        if ( (unsigned __int64)i >= v54.m128i_i64[1] )
          break;
      }
    }
    v54.m128i_i64[1] = v10;
LABEL_34:
    v62 = v10;
    v12 = v55;
    if ( v55 < 0x100000 )
      v12 = 0x100000LL;
    v55 = v12;
    v13 = *(_QWORD *)v48;
    NtfsAcquireSharedVcb(a1, *(__int64 *)v48, 1);
    if ( (*(_DWORD *)(v13 + 8072) & 1) == 0 )
    {
      v39 = 0;
      v38 = 0;
      v41 = 0;
      v15 = 1;
      v46 = 1;
LABEL_38:
      if ( (unsigned __int16)v15 <= 2u )
      {
        if ( v15 == 2 )
        {
          NtfsReleaseVcb(v14, v13);
          NtfsAcquireExclusiveVcb(a1, v13, 1);
        }
        v46 = ++v15;
        v61 = (_QWORD *)(v13 + 1976);
        v16 = (struct _FAST_MUTEX *)(v13 + 1992);
        FastMutex = (PFAST_MUTEX)(v13 + 1992);
        v17 = v13 + 656;
        v52 = v13 + 656;
        while ( 1 )
        {
          v18 = 0LL;
          v50 = 0LL;
          ExAcquirePushLockExclusiveEx(v17, 0LL);
          ExAcquireFastMutex(v16);
          v19 = 0LL;
          if ( (_QWORD *)*v61 != v61 )
          {
            v19 = *(_QWORD *)(*v61 - 24LL);
            v50 = v19;
            _InterlockedAdd((volatile signed __int32 *)(v19 + 28), 1u);
            v38 = 1;
            v10 = v54.m128i_i64[1];
            v13 = *(_QWORD *)v48;
            v18 = v50;
            v15 = v46;
          }
          ExReleaseFastMutex(FastMutex);
          ExReleasePushLockEx(v52, 0LL);
          if ( !v19 )
            goto LABEL_59;
          v20 = v18;
          v21 = a1;
          if ( *(_QWORD *)(v18 + 112) )
            goto LABEL_48;
          NtfsAcquireExclusiveFcb(a1, v18, 0LL, 1);
          if ( *(_QWORD *)(v18 + 112) )
            break;
LABEL_49:
          if ( (*(_DWORD *)(v18 + 4) & 0x20100) == 0 )
          {
            NtfsPostUsnChangeWithOverrideOption(a1, v18, 0x80000000, 0, 0LL, 0LL, 0LL);
            NtfsWriteUsnJournalChanges(a1);
            NtfsCheckpointCurrentTransaction(a1);
          }
          if ( v38 )
          {
            ExAcquirePushLockSharedEx(v52, 0LL);
            _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
            ExReleasePushLockEx(v52, 0LL);
            v38 = 0;
            v10 = v54.m128i_i64[1];
            v13 = *(_QWORD *)v48;
            v18 = v50;
            v15 = v46;
          }
          NtfsTeardownStructures(a1, v18, 0LL, 0, &v41);
          if ( !v41 )
          {
            NtfsReleaseFcbEx(a1, v18, 0);
            if ( v39 )
            {
              if ( *(_WORD *)v19 != 1794 )
                v19 = *(_QWORD *)(v19 + 176);
              ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
            }
          }
          v39 = 0;
LABEL_59:
          v17 = v52;
          v16 = FastMutex;
          if ( !v18 )
            goto LABEL_38;
        }
        NtfsReleaseFcbEx(a1, v18, 0);
        v20 = v18;
        v21 = a1;
LABEL_48:
        NtfsAcquirePagingResourceExclusive(v21, v20, 1u);
        v39 = 1;
        NtfsAcquireExclusiveFcb(a1, v18, 0LL, 1);
        goto LABEL_49;
      }
      v12 = v55;
    }
    v22 = *(_QWORD *)(v13 + 40);
    if ( !v22 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00002B8, 0x122A97u);
      NtfsRaiseStatusInternal(a1, -1073741128, 0, 0, 1190551LL);
    }
    v23 = *(_DWORD *)(v13 + 4);
    if ( (v23 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122A9Cu);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 1190556LL);
    }
    if ( (v23 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x122AA1u);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 1190561LL);
    }
    if ( (v23 & 0x100000) != 0 || *(_BYTE *)(a2 + 64) && *(int *)(v13 + 24) < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00002B7, 0x122AACu);
      NtfsRaiseStatusInternal(a1, -1073741129, 0, 0, 1190572LL);
    }
    if ( (v23 & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00002B8, 0x122AB1u);
      NtfsRaiseStatusInternal(a1, -1073741128, 0, 0, 1190577LL);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v22, 0);
    v44 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v13 + 8096), 1u);
    v43 = 1;
    *((_QWORD *)&v59 + 1) = *(_QWORD *)(v13 + 8080);
    v60 = *(_QWORD *)(v13 + 8088);
    v24 = *(_DWORD *)(v13 + 8072);
    *(_QWORD *)&v59 = v24;
    if ( (v24 & 1) == 0 && *(_QWORD *)(v13 + 1896) < 0x2000000uLL )
    {
      *(_OWORD *)v69 = 0LL;
      NtfsSetupUsnJournal(a1, v13, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL), 1, 0, v69);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v13 + 2160)) )
      ExConvertExclusiveToSharedLite((PERESOURCE)(v13 + 2160));
    *(_OWORD *)v66 = 0LL;
    v67 = 0LL;
    v68 = 0LL;
    v25 = *(_QWORD *)(v13 + 8080);
    *(_QWORD *)&v67 = v25;
    v26 = *(_QWORD *)(v13 + 8088);
    v66[1] = v26;
    *((_QWORD *)&v67 + 1) = *(_QWORD *)(*(_QWORD *)(v13 + 40) + 32LL);
    if ( (*(_DWORD *)(v13 + 8072) & 1) != 0 )
      HIDWORD(v66[0]) |= 1u;
    if ( !v25 || v25 > v62 )
    {
      v40 = 1;
      *(_QWORD *)&v67 = v10;
    }
    if ( !v26 || v26 > v12 )
    {
      v40 = 1;
      v66[1] = v12;
    }
    if ( (v66[0] & 0x100000000LL) == 0 )
    {
      v40 = 1;
      HIDWORD(v66[0]) |= 1u;
    }
    memset(v63, 0, 0x58uLL);
    v27 = 1;
    v42 = 1;
    LODWORD(v37) = 0;
    v28 = NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL),
            (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL) + 8LL),
            128,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            v37,
            (__int64)v63);
    v45 = v28;
    if ( v28 )
    {
      NtfsMapAttributeValue(a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL), (PVOID *)&v51, &v49, &Bcb, v63);
      v29 = v49;
      if ( v49 < 0x28 )
        goto LABEL_101;
      *((_QWORD *)&v67 + 1) = v51[3];
    }
    else
    {
      v29 = v49;
    }
    if ( !v40 )
    {
LABEL_122:
      v32 = v58;
      if ( v58 )
      {
        *(_QWORD *)(a2 + 56) = 8LL;
        *v32 = *((_QWORD *)&v67 + 1);
      }
      if ( NtfsTelemetryGuard(0x800u) )
        NtfsTelemetryUsnEnableRanges(a1, v13, (unsigned int)&v64, (unsigned int)&v59, (__int64)&v54);
      v33 = Bcb;
      if ( Bcb )
      {
        if ( v63[2] )
          CcUnpinData(Bcb);
        else
          v63[2] = Bcb;
        Bcb = 0LL;
      }
      if ( v27 )
        NtfsCleanupAttributeContext((__int64)v33, v63);
      ExReleaseResourceLite((PERESOURCE)(v13 + 8096));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL), 0);
      NtfsReleaseVcb(v34, v13);
      LOBYTE(v35) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, 0, v35, 1);
      return 0LL;
    }
LABEL_101:
    if ( !v28 )
      goto LABEL_112;
    if ( v29 >= 0x28 )
    {
      v30 = v51;
      if ( *(_WORD *)v51 == 18762 )
      {
        if ( *((_WORD *)v51 + 1) )
        {
LABEL_111:
          if ( v28 )
          {
            if ( v29 < 0x28 )
              goto LABEL_121;
            v30 = v51;
            if ( *(_WORD *)v51 != 18762 || *((_WORD *)v51 + 1) < 2u )
              goto LABEL_121;
            HIDWORD(v66[0]) |= *((_DWORD *)v51 + 1);
            NtfsChangeAttributeValue(
              a1,
              *(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL),
              4u,
              (char *)v66 + 4,
              0x1Cu,
              0,
              1u,
              0,
              0,
              (__int64 *)v63);
            if ( v63[2] )
            {
              v30 = Bcb;
              if ( !Bcb )
                goto LABEL_121;
              CcUnpinData(Bcb);
            }
            else
            {
              v63[2] = Bcb;
            }
            Bcb = 0LL;
LABEL_121:
            NtfsCleanupAttributeContext((__int64)v30, v63);
            v27 = 0;
            v42 = 0;
            *(_QWORD *)(v13 + 8080) = v67;
            *(_QWORD *)(v13 + 8088) = v66[1];
            *(_DWORD *)(v13 + 8072) |= 1u;
            goto LABEL_122;
          }
LABEL_112:
          LODWORD(v66[0]) = 149834;
          LODWORD(Size) = 40;
          NtfsCreateAttributeWithValue(
            a1,
            *(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL),
            0x80u,
            (const UNICODE_STRING *)&_Info,
            v66,
            Size,
            0,
            0LL,
            1,
            v63);
          goto LABEL_121;
        }
      }
    }
    v28 = 0;
    if ( v63[2] )
    {
      if ( !Bcb )
      {
LABEL_110:
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(*(_QWORD *)(v13 + 40) + 176LL), 5, (__int64)v63);
        NtfsCleanupAttributeContext(v31, v63);
        memset(v63, 0, 0x58uLL);
        v45 = 0;
        goto LABEL_111;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v63[2] = Bcb;
    }
    Bcb = 0LL;
    goto LABEL_110;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
  {
    McTemplateU0ppwwd_EtwWriteTransfer(
      *(unsigned __int16 *)(*(_QWORD *)v48 + 7936LL) >> 1,
      &fsctrl_c10637,
      KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x122998u);
  LOBYTE(v5) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v5, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122999u);
  return 3221225506LL;
}
