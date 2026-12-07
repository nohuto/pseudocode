/*
 * XREFs of NtfsUsnTrackModifiedRanges
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsDecodeFileObject
 *     NtfsDeleteAttributeRecord
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetupUsnJournal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTelemetryGuard
 *     NtfsTelemetryUsnEnableRanges
 *     NtfsWriteUsnJournalChanges
 */

__int64 __fastcall NtfsUsnTrackModifiedRanges(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned int v5; // r8d
  unsigned int Length; // eax
  __m128i *v8; // rax
  unsigned __int64 v9; // rsi
  __int64 v10; // r15
  __int64 v11; // rdi
  __int16 v12; // r15
  unsigned __int64 *v13; // rax
  _FAST_MUTEX *v14; // r12
  __int64 v15; // r14
  _QWORD *v16; // rax
  __int64 v17; // r12
  __int64 v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  unsigned int v22; // eax
  unsigned __int64 v23; // rdx
  __int64 v24; // r8
  char v25; // si
  char v26; // r14
  unsigned int v27; // r15d
  PVOID v28; // rcx
  __int64 v29; // rcx
  _IRP *v30; // rcx
  PVOID v31; // rcx
  __int64 v32; // rax
  unsigned __int16 v33; // cx
  char v34; // [rsp+99h] [rbp-197h]
  char v35; // [rsp+9Ah] [rbp-196h]
  char v36; // [rsp+9Bh] [rbp-195h]
  char v37; // [rsp+9Dh] [rbp-193h] BYREF
  char v38; // [rsp+9Eh] [rbp-192h]
  char v39; // [rsp+9Fh] [rbp-191h]
  char v40; // [rsp+A0h] [rbp-190h]
  char v41; // [rsp+A1h] [rbp-18Fh]
  __int16 v42; // [rsp+A4h] [rbp-18Ch]
  PVOID Bcb; // [rsp+A8h] [rbp-188h] BYREF
  int v44[2]; // [rsp+B0h] [rbp-180h] BYREF
  unsigned int v45; // [rsp+B8h] [rbp-178h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-170h] BYREF
  PVOID v47[2]; // [rsp+C8h] [rbp-168h] BYREF
  PULONG_PTR PushLock; // [rsp+D8h] [rbp-158h]
  __m128i v49; // [rsp+E0h] [rbp-150h] BYREF
  __int64 v50; // [rsp+F0h] [rbp-140h]
  __int64 v51; // [rsp+F8h] [rbp-138h] BYREF
  __int64 v52; // [rsp+100h] [rbp-130h]
  PFAST_MUTEX FastMutex; // [rsp+108h] [rbp-128h]
  _IRP *MasterIrp; // [rsp+110h] [rbp-120h]
  __int128 v55; // [rsp+118h] [rbp-118h] BYREF
  __int64 v56; // [rsp+128h] [rbp-108h]
  _QWORD *v57; // [rsp+130h] [rbp-100h]
  unsigned __int64 v58; // [rsp+138h] [rbp-F8h]
  __int64 v59; // [rsp+140h] [rbp-F0h]
  unsigned int *v60[12]; // [rsp+148h] [rbp-E8h] BYREF
  __m128i v61; // [rsp+1A8h] [rbp-88h] BYREF
  __int64 v62; // [rsp+1B8h] [rbp-78h]
  __int128 v63; // [rsp+1C0h] [rbp-70h] BYREF
  __int128 v64; // [rsp+1D0h] [rbp-60h]
  __int64 v65; // [rsp+1E0h] [rbp-50h]
  __int64 v66[2]; // [rsp+1E8h] [rbp-48h] BYREF

  v47[1] = (PVOID)a1;
  MasterIrp = 0LL;
  v39 = 0;
  v40 = 0;
  v38 = 0;
  *(_QWORD *)v44 = 0LL;
  v66[0] = 0LL;
  v51 = 0LL;
  Bcb = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v47[0] = 0LL;
  v36 = 0;
  memset(v60, 0, 0x58uLL);
  v45 = 0;
  v55 = 0LL;
  v56 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  NtfsDecodeFileObject(
    a1,
    (__int64)CurrentStackLocation->FileObject,
    (__int64)v44,
    &v46,
    (__int64)v66,
    (__int64)&v51,
    1);
  v46 = 0LL;
  if ( v51 && _bittest16((const signed __int16 *)(v51 + 104), 9u)
    || !a2->RequestorMode && CurrentStackLocation->MinorFunction == 4 )
  {
    if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x12294Du);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v5 = 1190222;
LABEL_16:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v5);
      return 3221225485LL;
    }
    Length = CurrentStackLocation->Parameters.Read.Length;
    if ( Length )
    {
      if ( Length < 8 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122955u);
        }
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v5 = 1190230;
        goto LABEL_16;
      }
      MasterIrp = a2->AssociatedIrp.MasterIrp;
    }
    v8 = (__m128i *)a2->AssociatedIrp.MasterIrp;
    if ( !v8 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122962u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1190242LL);
    }
    v49 = *v8;
    v50 = v8[1].m128i_i64[0];
    v61 = v49;
    v62 = v50;
    if ( (_mm_cvtsi128_si32(v49) & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x122973u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 1190259LL);
    }
    v9 = 0x4000LL;
    if ( v49.m128i_i64[1] > 0x4000uLL )
    {
      if ( v49.m128i_i64[1] >= 0x100000000uLL )
      {
        v9 = 0x100000000LL;
        v49.m128i_i64[1] = 0x100000000LL;
        goto LABEL_27;
      }
      do
      {
        v9 = (unsigned int)(4 * v9);
      }
      while ( v9 < v49.m128i_i64[1] );
      v9 = (unsigned int)v9;
    }
    v49.m128i_i64[1] = v9;
LABEL_27:
    v58 = v9;
    v10 = v50;
    if ( v50 < 0x100000 )
    {
      v10 = 0x100000LL;
    }
    v50 = v10;
    v11 = *(_QWORD *)v44;
    NtfsAcquireSharedVcb(a1, *(__int64 *)v44, 1);
    if ( (*(_DWORD *)(v11 + 8088) & 1) == 0 )
    {
      v35 = 0;
      v34 = 0;
      v37 = 0;
      v12 = 1;
      v42 = 1;
      while ( (unsigned __int16)v12 <= 2u )
      {
        if ( v12 == 2 )
        {
          NtfsReleaseVcb(a1, v11);
          NtfsAcquireExclusiveVcb(a1, v11, 1);
        }
        v42 = ++v12;
        v13 = (unsigned __int64 *)(v11 + 656);
        PushLock = (PULONG_PTR)(v11 + 656);
        v14 = (_FAST_MUTEX *)(v11 + 1992);
        FastMutex = (PFAST_MUTEX)(v11 + 1992);
        v57 = (_QWORD *)(v11 + 1976);
        do
        {
          v15 = 0LL;
          v46 = 0LL;
          ExAcquirePushLockExclusiveEx(v13, 0);
          ExAcquireFastMutex(v14);
          v16 = (_QWORD *)*v57;
          v17 = 0LL;
          v52 = 0LL;
          if ( v16 != v57 )
          {
            v17 = *(v16 - 3);
            v52 = v17;
            v46 = v17;
            _InterlockedAdd((volatile signed __int32 *)(v17 + 28), 1u);
            v34 = 1;
            v9 = v49.m128i_u64[1];
            v11 = *(_QWORD *)v44;
            v15 = v46;
            v12 = v42;
          }
          ExReleaseFastMutex(FastMutex);
          ExReleasePushLockEx((__int64)PushLock, 0LL);
          if ( v17 )
          {
            v18 = v52;
            if ( *(_QWORD *)(v52 + 112) )
            {
              NtfsAcquirePagingResourceExclusive(a1, v15, 1u);
              v35 = 1;
              NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
            }
            else
            {
              NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
              if ( *(_QWORD *)(v18 + 112) )
              {
                NtfsReleaseFcbEx(a1, v15, 0);
                NtfsAcquirePagingResourceExclusive(a1, v15, 1u);
                v35 = 1;
                NtfsAcquireExclusiveFcb(a1, v15, 0LL, 1);
              }
            }
            if ( (*(_DWORD *)(v15 + 4) & 0x20100) == 0 )
            {
              NtfsPostUsnChangeWithOverrideOption(a1, v15, 0x80000000, 0, 0LL, 0LL, 0LL);
              NtfsWriteUsnJournalChanges(a1);
              NtfsCheckpointCurrentTransaction(a1);
            }
            if ( v34 )
            {
              ExAcquirePushLockSharedEx(PushLock, 0);
              _InterlockedDecrement((volatile signed __int32 *)(v15 + 28));
              ExReleasePushLockEx((__int64)PushLock, 0LL);
              v34 = 0;
              v9 = v49.m128i_u64[1];
              v11 = *(_QWORD *)v44;
              v15 = v46;
              v12 = v42;
            }
            NtfsTeardownStructures(a1, v15, 0LL, 0, &v37);
            if ( !v37 )
            {
              NtfsReleaseFcbEx(a1, v15, 0);
              if ( v35 )
              {
                v19 = v15;
                if ( *(_WORD *)v15 != 1794 )
                {
                  v19 = *(_QWORD *)(v15 + 176);
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v19 + 112));
              }
            }
            v35 = 0;
          }
          v13 = PushLock;
          v14 = FastMutex;
        }
        while ( v15 );
      }
      v10 = v50;
    }
    v20 = *(_QWORD *)(v11 + 40);
    if ( !v20 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B8, 0x122A42u);
      }
      NtfsRaiseStatusInternal(a1, 0xC00002B8, 0LL, 0LL, 1190466LL);
    }
    v21 = *(_DWORD *)(v11 + 4);
    if ( (v21 & 1) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000026E, 0x122A47u);
      }
      NtfsRaiseStatusInternal(a1, 0xC000026E, 0LL, 0LL, 1190471LL);
    }
    if ( (v21 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000A2, 0x122A4Cu);
      }
      NtfsRaiseStatusInternal(a1, 0xC00000A2, 0LL, 0LL, 1190476LL);
    }
    if ( (v21 & 0x100000) != 0 || a2->RequestorMode && *(int *)(v11 + 24) < 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B7, 0x122A57u);
      }
      NtfsRaiseStatusInternal(a1, 0xC00002B7, 0LL, 0LL, 1190487LL);
    }
    if ( (v21 & 0x80000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00002B8, 0x122A5Cu);
      }
      NtfsRaiseStatusInternal(a1, 0xC00002B8, 0LL, 0LL, 1190492LL);
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v20, 0);
    v40 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(v11 + 8112), 1u);
    v39 = 1;
    *((_QWORD *)&v55 + 1) = *(_QWORD *)(v11 + 8096);
    v56 = *(_QWORD *)(v11 + 8104);
    v22 = *(_DWORD *)(v11 + 8088);
    *(_QWORD *)&v55 = v22;
    if ( (v22 & 1) == 0 && *(_QWORD *)(v11 + 1896) < 0x2000000uLL )
    {
      *(_OWORD *)v66 = 0LL;
      NtfsSetupUsnJournal((_LIST_ENTRY *)a1, v11, *(int **)(*(_QWORD *)(v11 + 40) + 176LL), 1, 0, v66);
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v11 + 2160)) )
    {
      ExConvertExclusiveToSharedLite((PERESOURCE)(v11 + 2160));
    }
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    v23 = *(_QWORD *)(v11 + 8096);
    *(_QWORD *)&v64 = v23;
    v24 = *(_QWORD *)(v11 + 8104);
    *((_QWORD *)&v63 + 1) = v24;
    *((_QWORD *)&v64 + 1) = *(_QWORD *)(*(_QWORD *)(v11 + 40) + 32LL);
    if ( (*(_DWORD *)(v11 + 8088) & 1) != 0 )
    {
      DWORD1(v63) |= 1u;
    }
    if ( !v23 || v23 > v58 )
    {
      v36 = 1;
      *(_QWORD *)&v64 = v9;
    }
    if ( !v24 || v24 > v10 )
    {
      v36 = 1;
      *((_QWORD *)&v63 + 1) = v10;
    }
    if ( (BYTE4(v63) & 1) == 0 )
    {
      v36 = 1;
      DWORD1(v63) |= 1u;
    }
    memset(v60, 0, 0x58uLL);
    v25 = 1;
    v38 = 1;
    v26 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            *(_QWORD *)(*(_QWORD *)(v11 + 40) + 176LL),
            (int *)(*(_QWORD *)(*(_QWORD *)(v11 + 40) + 176LL) + 8LL),
            128LL,
            (PCUNICODE_STRING)&_Info,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v60);
    v41 = v26;
    if ( v26 )
    {
      NtfsMapAttributeValue(
        (_LIST_ENTRY *)a1,
        *(_QWORD *)(*(_QWORD *)(v11 + 40) + 176LL),
        v47,
        &v45,
        &Bcb,
        (__int64 *)v60);
      v27 = v45;
      if ( v45 < 0x28 )
      {
        goto LABEL_82;
      }
      *((_QWORD *)&v64 + 1) = *((_QWORD *)v47[0] + 3);
    }
    else
    {
      v27 = v45;
    }
    if ( !v36 )
    {
LABEL_103:
      v30 = MasterIrp;
      if ( MasterIrp )
      {
        a2->IoStatus.Information = 8LL;
        *(_QWORD *)&v30->Type = *((_QWORD *)&v64 + 1);
      }
      if ( NtfsTelemetryGuard(0x800u) )
      {
        NtfsTelemetryUsnEnableRanges(a1, v11, v61.m128i_i32, (int *)&v55, v49.m128i_i32);
      }
      v31 = Bcb;
      if ( Bcb )
      {
        if ( v60[2] )
        {
          CcUnpinData(Bcb);
        }
        else
        {
          v60[2] = (unsigned int *)Bcb;
        }
        Bcb = 0LL;
      }
      if ( v25 )
      {
        NtfsCleanupAttributeContext((__int64)v31, v60);
      }
      ExReleaseResourceLite((PERESOURCE)(v11 + 8112));
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 176LL), 0);
      NtfsReleaseVcb(a1, v11);
      NtfsExtendedCompleteRequestInternal(a1, a2, 0, a2 != 0LL, 1);
      return 0LL;
    }
LABEL_82:
    if ( !v26 )
    {
      goto LABEL_93;
    }
    if ( v27 >= 0x28 )
    {
      v28 = v47[0];
      if ( *(_WORD *)v47[0] == 18762 )
      {
        if ( *((_WORD *)v47[0] + 1) )
        {
LABEL_92:
          if ( v26 )
          {
            if ( v27 < 0x28 )
            {
              goto LABEL_102;
            }
            v28 = v47[0];
            if ( *(_WORD *)v47[0] != 18762 || *((_WORD *)v47[0] + 1) < 2u )
            {
              goto LABEL_102;
            }
            DWORD1(v63) |= *((_DWORD *)v47[0] + 1);
            NtfsChangeAttributeValue(
              (_LIST_ENTRY *)a1,
              *(_QWORD *)(*(_QWORD *)(v11 + 40) + 176LL),
              4u,
              (char *)&v63 + 4,
              0x1Cu,
              0,
              1,
              0,
              0,
              (__int64 *)v60);
            if ( v60[2] )
            {
              v28 = Bcb;
              if ( !Bcb )
              {
                goto LABEL_102;
              }
              CcUnpinData(Bcb);
            }
            else
            {
              v60[2] = (unsigned int *)Bcb;
            }
            Bcb = 0LL;
LABEL_102:
            NtfsCleanupAttributeContext((__int64)v28, v60);
            v25 = 0;
            v38 = 0;
            *(_QWORD *)(v11 + 8096) = v64;
            *(_QWORD *)(v11 + 8104) = *((_QWORD *)&v63 + 1);
            *(_DWORD *)(v11 + 8088) |= 1u;
            goto LABEL_103;
          }
LABEL_93:
          LODWORD(v63) = 149834;
          NtfsCreateAttributeWithValue(
            a1,
            *(_QWORD *)(*(_QWORD *)(v11 + 40) + 176LL),
            0x80u,
            (UNICODE_STRING *)&_Info,
            (char *)&v63,
            0x28u,
            0,
            0LL,
            1,
            v60);
          goto LABEL_102;
        }
      }
    }
    v26 = 0;
    if ( v60[2] )
    {
      if ( !Bcb )
      {
LABEL_91:
        NtfsDeleteAttributeRecord(a1, *(_QWORD *)(*(_QWORD *)(v11 + 40) + 176LL), 5, (__int64)v60);
        NtfsCleanupAttributeContext(v29, v60);
        memset(v60, 0, 0x58uLL);
        v41 = 0;
        goto LABEL_92;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v60[2] = (unsigned int *)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_91;
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    v32 = *(_QWORD *)(*(_QWORD *)v44 + 248LL);
    v33 = *(_WORD *)(v32 + 6);
    if ( v33 > 0x40u || (v33 & 1) != 0 )
    {
      v33 = 0;
    }
    v59 = v32 + 32;
    McTemplateU0ppwwd_EtwWriteTransfer(v33 >> 1, &fsctrl_c10552, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x122943u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x122944u);
  }
  return 3221225506LL;
}
