/*
 * XREFs of NtfsCommonSetInformation @ 0x1C0136A20
 * Callers:
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C0136720 (NtfsFsdSetInformation.c)
 *     NtfsCommonSetInformationCallout @ 0x1C021B750 (NtfsCommonSetInformationCallout.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000B580 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C004FDE8 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsAcquirePagingShared @ 0x1C00C5F34 (NtfsAcquirePagingShared.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0135E18 (NtfsSetDispositionInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C015596C (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01566B4 (NtfsSetValidDataLengthInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C015EDEC (NtfsAcquireExclusiveVcb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0185DC8 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C021C6F4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x1C021CAC8 (NtfsSetKnownFolderInfo.c)
 *     NtfsSetSfioReservation @ 0x1C021CBFC (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C021F31C (NtfsWalkDownTreeOnDisk.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  int v4; // r12d
  __int64 v5; // r9
  __int64 v6; // r15
  char v7; // dl
  __int64 v8; // rcx
  int v9; // r14d
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // r13
  int v13; // eax
  __int64 v14; // r8
  int v15; // eax
  __int64 result; // rax
  int v17; // esi
  int v18; // ecx
  __int64 v19; // rcx
  int v20; // edi
  int v21; // eax
  unsigned int v22; // eax
  void *v23; // rcx
  int v24; // eax
  unsigned int v25; // eax
  void *v26; // rcx
  int v27; // eax
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v31; // rax
  __int64 v32; // rax
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  unsigned __int64 v36; // rax
  int v37; // eax
  BOOL v38; // esi
  ULONG v39; // r8d
  NTSTATUS v40; // eax
  __int64 v41; // rax
  char v42; // al
  unsigned __int32 valid; // eax
  __int64 v44; // rsi
  int v45; // edx
  int v46; // edx
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rsi
  bool v50; // sf
  char v51; // [rsp+40h] [rbp-78h]
  unsigned __int32 Status; // [rsp+44h] [rbp-74h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-74h]
  char v54; // [rsp+48h] [rbp-70h]
  __int64 v55; // [rsp+50h] [rbp-68h]
  __int64 v56; // [rsp+58h] [rbp-60h]
  __int64 v57; // [rsp+60h] [rbp-58h]
  NTSTATUS v58; // [rsp+68h] [rbp-50h]
  int v59; // [rsp+6Ch] [rbp-4Ch]
  unsigned int v60; // [rsp+70h] [rbp-48h]
  __int64 v62; // [rsp+D0h] [rbp+18h] BYREF
  char v63; // [rsp+D8h] [rbp+20h]

  v2 = (__int64)a2;
  v4 = 0;
  v58 = 0;
  v60 = 0;
  v5 = 0LL;
  v56 = 0LL;
  v6 = 0LL;
  v55 = 0LL;
  v51 = 0;
  v63 = 0;
  v7 = 0;
  LOBYTE(v62) = 0;
  v54 = 0;
  v8 = *(_QWORD *)(v2 + 184);
  v9 = *(_DWORD *)(v8 + 16);
  v10 = *(_QWORD *)(v8 + 48);
  v57 = v10;
  v11 = *(_QWORD *)(v10 + 24);
  if ( v11 )
  {
    v5 = *(_QWORD *)(v11 + 184);
    v56 = v5;
    v12 = *(_QWORD *)(v10 + 32);
    v6 = *(_QWORD *)(v11 + 176);
    v55 = v6;
    v13 = *(_DWORD *)(v5 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v14 = *(unsigned __int8 *)(v12 + 88);
    else
      v14 = 5LL;
  }
  else
  {
    v12 = 0LL;
    v14 = 1LL;
  }
  v59 = v14;
  if ( (unsigned int)v14 <= 6 && (v15 = 82, _bittest(&v15, v14)) || (_DWORD)v14 != 2 && v9 == 39 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0968u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0969u);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( (*(_DWORD *)(v5 + 4) & 0x2000000) != 0 && v9 != 44 && v9 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0xF0970u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xF0971u);
    return 3221225634LL;
  }
  if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0978u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0979u);
      return 3221225485LL;
    }
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v2 + 68) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000120, 0xF0984u);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741536, v5, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xF0985u);
    return 3221225760LL;
  }
  if ( v9 >= 19 )
  {
    if ( v9 <= 20 )
    {
      if ( (_DWORD)v14 == 3 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0995u);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0996u);
        return 3221225485LL;
      }
    }
    else if ( v9 == 40 )
    {
      if ( *(_WORD *)v11 == 1796 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF09A3u);
        LOBYTE(v5) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF09A4u);
          return 3221225485LL;
        }
        return 3221225485LL;
      }
    }
    else if ( v9 == 44 && (_DWORD)v14 != 2 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF09B1u);
      LOBYTE(v5) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v5, 0);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF09B2u);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
  }
  if ( v9 == 20 )
  {
    v7 = *(_BYTE *)(v8 + 33);
    LOBYTE(v62) = v7;
  }
  if ( v12 && (*(_DWORD *)(v12 + 8) & 0x10) != 0 && v9 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xF09D4u);
    NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 985556LL);
  }
  switch ( v9 )
  {
    case 4:
    case 13:
    case 19:
    case 64:
      if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        goto LABEL_103;
      while ( 1 )
      {
        v24 = *(_DWORD *)(a1 + 284);
        if ( !v24 )
          break;
        v25 = v24 - 1;
        *(_DWORD *)(a1 + 284) = v25;
        v26 = *(void **)(a1 + 16LL * v25 + 296);
        if ( v26 )
        {
          CcUnpinData(v26);
          *(_QWORD *)(16LL * *(unsigned int *)(a1 + 284) + a1 + 296) = 0LL;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v56 + 2160), *(_BYTE *)(a1 + 12) & 1) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901966LL);
      goto LABEL_105;
    case 10:
    case 11:
    case 40:
    case 65:
    case 72:
      v27 = *(_DWORD *)(a1 + 12);
      if ( (v27 & 0x20) == 0 )
      {
        PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                            (POOL_TYPE)(PoolType | 0x10),
                                                            0x20uLL,
                                                            0x4646744Eu);
        *(_QWORD *)(a1 + 200) = PoolWithTag;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(PoolWithTag);
        v27 = *(_DWORD *)(a1 + 12);
        v5 = v56;
      }
      LOBYTE(v14) = 1;
      v29 = v5;
      v30 = a1;
      if ( (v27 & 0x100) != 0 )
        goto LABEL_104;
      NtfsAcquireSharedVcb(a1, v5, 1);
      goto LABEL_105;
    case 20:
      if ( (*(_DWORD *)(v6 + 4) & 0x100) != 0 )
        goto LABEL_106;
      v17 = *(_DWORD *)(a1 + 12) & 1;
      *(_DWORD *)(a1 + 12) &= ~1u;
      if ( !v7 )
      {
        while ( 1 )
        {
          v21 = *(_DWORD *)(a1 + 284);
          if ( !v21 )
            break;
          v22 = v21 - 1;
          *(_DWORD *)(a1 + 284) = v22;
          v23 = *(void **)(a1 + 16LL * v22 + 296);
          if ( v23 )
          {
            CcUnpinData(v23);
            *(_QWORD *)(16LL * *(unsigned int *)(a1 + 284) + a1 + 296) = 0LL;
          }
        }
        if ( !ExAcquireResourceSharedLite((PERESOURCE)(v56 + 2160), *(_BYTE *)(a1 + 12) & 1) )
        {
          if ( *(_QWORD *)(v11 + 16)
            && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 176) + 112LL)) )
          {
            goto LABEL_88;
          }
          *(_DWORD *)(a1 + 12) |= v17;
          NtfsAcquireSharedVcb(a1, v56, 1);
        }
LABEL_87:
        v51 = 1;
LABEL_88:
        *(_DWORD *)(a1 + 12) |= v17;
        v2 = (__int64)a2;
LABEL_106:
        if ( (_BYTE)v62 || v9 == 4 )
          v54 = 1;
        v32 = *(_QWORD *)(v11 + 16);
        if ( v54 )
        {
          if ( v32 )
          {
            NtfsAcquirePagingShared(a1, v11, 1u, 0LL);
            v63 = 1;
            FsRtlAcquireEofLock(v11 + 112, v11 + 152);
            if ( a1 )
              *(_QWORD *)(a1 + 56) = v11;
          }
          NtfsAcquireExclusiveFcb(a1, v6, v11, 0);
        }
        else if ( v32 )
        {
          v33 = (unsigned int)(v9 - 10);
          if ( (unsigned int)v33 <= 0x3E )
          {
            v34 = 0x40C0000060000603LL;
            if ( _bittest64(&v34, v33) )
              *(_DWORD *)(a1 + 4) |= 0x10000u;
          }
        }
        if ( !v54 )
        {
          NtfsAcquireFcbWithPaging(a1, v6, v11, 0);
          if ( (*(_DWORD *)(v11 + 496) & 0x40) != 0 || (*(_DWORD *)(v6 + 4) & 1) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF0ADBu);
            NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 985819LL);
          }
        }
        v35 = *(_DWORD *)(v11 + 496);
        if ( (v35 & 0x10000) != 0 || (v19 = *(unsigned int *)(v56 + 4), (v19 & 0x1000000) != 0) || (v19 & 1) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xF0AFCu);
          NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 985852LL);
        }
        if ( (v35 & 0x4000000) != 0 && v9 != 44 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xF0B08u);
          NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 985864LL);
        }
        if ( (v35 & 0x1000000) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xF0B10u);
          NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 985872LL);
        }
        if ( v9 != 14 )
        {
          if ( (_BYTE)v62 )
            goto LABEL_199;
          if ( v12 && *(_QWORD *)(v12 + 80) )
          {
            Statusa = TxfSetupTransactionContextFromCcb(a1, v57, 1, 0, 0LL);
            if ( Statusa )
            {
              if ( NtfsStatusDebugFlags
                && (((Statusa - 294) & 0xFFFFFFFA) != 0 || Statusa == 295)
                && Statusa < 0xFFFFFFED
                && Statusa != -1073741802
                && Statusa + 2147483643 > 1
                && Statusa != -1073741807
                && Statusa != 259
                && Statusa != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, Statusa, 0xF0B2Du);
              }
              ExRaiseStatus(Statusa);
            }
          }
          else
          {
            v19 = *(_QWORD *)(v57 + 40);
            if ( v19 && v19 != *(_QWORD *)(v11 + 280) + 16LL )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 0xF0B32u);
              ExRaiseStatus(-1072103421);
            }
            if ( *(_QWORD *)(v11 + 512) )
              TxfSetupTransactionContextFromFcb(a1, v6, v11, a1 + 384);
          }
        }
        if ( !(_BYTE)v62 )
        {
          if ( (v36 = (unsigned int)(v9 - 10), (unsigned int)v36 <= 0x37)
            && (v19 = 0x80000060000601LL, _bittest64(&v19, v36))
            || v9 == 13 && **(_BYTE **)(v2 + 24)
            || v9 == 64 && (v19 = **(unsigned int **)(v2 + 24), (v19 & 1) != 0) )
          {
            if ( (v37 = *(_DWORD *)(v11 + 248), v37 == 128) && *(_WORD *)v11 == 1797
              || v37 == 160
              && *(_WORD *)(v11 + 256) == 8
              && (v19 = **(_QWORD **)(v11 + 264), v19 == 0x30003300490024LL)
              && (v19 = 1795LL, (unsigned __int16)(*(_WORD *)v11 - 1795) <= 1u) )
            {
              if ( (*(_DWORD *)(v6 + 4) & 4) == 0 )
              {
                v38 = 0;
                if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
                  && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 28LL) )
                {
                  v38 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL)
                                                           + 104LL)
                                               + 184LL)
                                   + 16LL) & 0x100) != 0;
                }
                v39 = v38;
                v2 = (__int64)a2;
                v40 = FsRtlCheckOplockEx(
                        (POPLOCK)(v11 + 88),
                        a2,
                        v39,
                        (PVOID)a1,
                        (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                        (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
                Status = v40;
                if ( v40 < 0 )
                {
                  v20 = v40;
                  if ( NtfsStatusDebugFlags
                    && (unsigned int)v40 < 0xFFFFFFED
                    && v40 != -1073741802
                    && (unsigned int)(v40 + 2147483643) > 1
                    && v40 != -1073741807
                    && v40 != -1073741608 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v40, 0xF0B79u);
                  }
LABEL_235:
                  v6 = v55;
                  goto LABEL_236;
                }
                if ( v40 == 259 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xF0B7Fu);
                  v20 = 871;
                  Status = 871;
                  goto LABEL_235;
                }
                v19 = (unsigned int)v40;
                v58 = v40;
                if ( NtfsStatusDebugFlags && v40 && v40 != 294 && (unsigned int)(v40 - 298) > 1 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v40, 0xF0B89u);
                  v19 = Status;
                }
                v60 = v19;
                if ( v59 == 2 )
                {
                  if ( (*(_DWORD *)(*(_QWORD *)(v11 + 184) + 4LL) & 0x4000005) == 1
                    && *(_WORD *)v11 == 1797
                    && FsRtlOplockIsFastIoPossible((POPLOCK)(v11 + 88)) )
                  {
                    if ( *(_DWORD *)(v11 + 436)
                      || (v41 = *(_QWORD *)(v11 + 568)) != 0 && *(_BYTE *)(v41 + 16)
                      || (v19 = *(_QWORD *)(v11 + 184), (*(_DWORD *)(v19 + 4) & 0x2000000) != 0)
                      || (*(_DWORD *)(v11 + 496) & 0x4000000) != 0
                      || *(_QWORD *)(v11 + 512)
                      || *(_QWORD *)(v19 + 40) )
                    {
                      v42 = 2;
                    }
                    else
                    {
                      v42 = 1;
                    }
                  }
                  else
                  {
                    v42 = 0;
                  }
                  *(_BYTE *)(v11 + 5) = v42;
                }
              }
            }
          }
        }
LABEL_199:
        switch ( v9 )
        {
          case 4:
            valid = NtfsSetBasicInfo(a1, v57, v2, v11, v12);
            goto LABEL_214;
          case 10:
          case 65:
            valid = NtfsSetRenameInfo(a1, (struct _KTHREAD *)v57, (_IRP *)v2, v56, v11, v12);
            goto LABEL_214;
          case 11:
          case 72:
            valid = NtfsSetLinkInfo(a1, (_IRP *)v2, v56, v11, v12);
            goto LABEL_214;
          case 13:
          case 64:
            valid = NtfsSetDispositionInfo(a1, (_BYTE *)v57, v2, v11, v12);
            goto LABEL_214;
          case 14:
            v19 = **(_QWORD **)(v2 + 24);
            *(_QWORD *)(v57 + 104) = v19;
            v20 = 0;
            Status = 0;
            goto LABEL_215;
          case 19:
            valid = NtfsSetAllocationInfo(a1, v12, 0);
            goto LABEL_214;
          case 20:
            valid = NtfsSetEndOfFileInfo(a1, v12, v51);
            goto LABEL_214;
          case 39:
            valid = NtfsSetValidDataLengthInfo(a1);
            goto LABEL_214;
          case 40:
            valid = NtfsSetShortNameInfo(a1, v11, v12);
            goto LABEL_214;
          case 44:
            valid = NtfsSetSfioReservation(a1, v2, v57, v56, (PLARGE_INTEGER)v11, v12);
            goto LABEL_214;
          case 67:
            valid = NtfsSetDesiredStorageClassInfo(a1, v2, v55);
            goto LABEL_214;
          case 71:
            valid = NtfsSetCaseSensitiveInfo(a1, v12);
            goto LABEL_214;
          case 74:
            valid = NtfsSetStorageReserveIdInfo(a1, v2, v55, v12);
            goto LABEL_214;
          case 76:
            valid = NtfsSetKnownFolderInfo(a1, 0xC0000000, v2, v11, v12);
LABEL_214:
            v20 = valid;
            Status = valid;
            if ( !valid )
            {
LABEL_215:
              if ( v58 )
              {
                v20 = v60;
                if ( NtfsStatusDebugFlags )
                {
                  if ( v60 - 259 > 0x28 || (v19 = 0x18800000001LL, !_bittest64(&v19, (int)(v60 - 259))) )
                    NtfsStatusTraceAndDebugInternal(0LL, v60, 0xF0C10u);
                }
                Status = v60;
              }
            }
            if ( v20 != 259 )
              goto LABEL_226;
            goto LABEL_235;
          default:
            v20 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0C03u);
            Status = -1073741811;
LABEL_226:
            v44 = *(_QWORD *)(a1 + 136);
            if ( a1 != v44 && *(_BYTE *)(a1 + 28) == 3 )
              v44 = a1;
            v45 = *(_DWORD *)(v44 + 20);
            if ( v45 < 0 )
              NtfsRaiseStatusInternal(a1, v45, 0, 0, 0LL);
            if ( v20 < 0 && *(_DWORD *)(v44 + 24) )
              NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
            if ( *(_DWORD *)(a1 + 264) || *(_DWORD *)(a1 + 268) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCommitCurrentTransaction(a1);
              v46 = *(_DWORD *)(v44 + 20);
              if ( v46 < 0 )
                NtfsRaiseStatusInternal(a1, v46, 0, 0, 0LL);
            }
            return result;
        }
        goto LABEL_235;
      }
      v18 = *(_DWORD *)(v6 + 184);
      if ( (v18 & 8) == 0
        && (*(_QWORD *)(v11 + 32) == *(_QWORD *)(v6 + 168) || (*(_DWORD *)(v11 + 192) & 0x10) == 0)
        && (!*(_BYTE *)(v11 + 444)
         || *(_DWORD *)(v11 + 200)
         || *(_QWORD *)(v11 + 448) < *(_QWORD *)(v11 + 40)
         || (v18 & 0x40000000) == 0
         && ((*(_DWORD *)(v11 + 192) & 0x10) == 0 || *(_QWORD *)(v11 + 456) == *(_QWORD *)(v6 + 160))) )
      {
        goto LABEL_88;
      }
      if ( NtfsAcquireSharedVcb(a1, v5, 0) )
        goto LABEL_87;
      *(_DWORD *)(a1 + 12) |= v17;
      v20 = -1073741740;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xF0A1Au);
      Status = -1073741740;
LABEL_236:
      if ( v63 )
      {
        if ( a1 && *(_DWORD *)(a1 + 24) )
        {
          v47 = 0LL;
          v19 = a1 + 40;
          while ( *(_QWORD *)v19 && *(_QWORD *)v19 != v6 )
          {
            v47 = (unsigned int)(v47 + 1);
            v19 += 8LL;
            if ( (unsigned int)v47 >= 2 )
              goto LABEL_252;
          }
          *(_QWORD *)(a1 + 8 * v47 + 40) = v6;
        }
        else
        {
          v48 = v6;
          if ( *(_WORD *)v6 != 1794 )
            v48 = *(_QWORD *)(v6 + 176);
          ExReleaseResourceLite(*(PERESOURCE *)(v48 + 112));
          if ( a1 )
          {
            if ( *(_QWORD *)(a1 + 40) == v6 )
              *(_QWORD *)(a1 + 40) = 0LL;
            if ( *(_QWORD *)(a1 + 48) == v6 )
              *(_QWORD *)(a1 + 48) = 0LL;
          }
        }
      }
LABEL_252:
      if ( v51 )
        NtfsReleaseVcb(v19, v56);
      if ( v20 == 259 || v20 == 871 )
        goto LABEL_278;
      if ( v20 >= 0 && (*(_DWORD *)(a1 + 12) & 4) != 0 )
      {
        v62 = *(_QWORD *)(a1 + 352);
        *(_QWORD *)(a1 + 352) = 0LL;
        *(_DWORD *)(a1 + 12) &= ~4u;
        *(_DWORD *)(a1 + 4) |= 0x400u;
        if ( NtfsStatusDebugFlags && Status && Status != 294 && Status - 298 > 1 && Status < 0xFFFFFFED )
          NtfsStatusTraceAndDebugInternal(a1, Status, 0xF0C59u);
        NtfsExtendedCompleteRequestInternal(a1, 0LL, Status, 0LL, 1);
        v49 = (__int64)a2;
        NtfsWalkDownTreeOnDisk(a1, v57, a2, 20LL, NtfsInheritStorageReserveId, &v62);
      }
      else
      {
        v49 = (__int64)a2;
      }
      if ( !NtfsStatusDebugFlags )
        goto LABEL_276;
      v50 = (Status & 0x80000000) != 0;
      if ( Status )
      {
        if ( Status != 294
          && Status - 298 > 1
          && Status < 0xFFFFFFED
          && Status != -1073741802
          && Status + 2147483643 > 1
          && Status != -1073741807
          && Status != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Status, 0xF0C63u);
        }
LABEL_276:
        v50 = (Status & 0x80000000) != 0;
      }
      LOBYTE(v4) = !v50;
      LOBYTE(v5) = v49 != 0;
      NtfsExtendedCompleteRequestInternal(a1, v49, Status, v5, v4);
LABEL_278:
      if ( NtfsStatusDebugFlags
        && Status
        && Status != 294
        && Status - 298 > 1
        && Status < 0xFFFFFFED
        && Status != -1073741802
        && Status + 2147483643 > 1
        && Status != -1073741807
        && Status != 259
        && Status != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, Status, 0xF0C66u);
      }
      return Status;
    case 71:
      if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
      {
        v31 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                    (POOL_TYPE)(PoolType | 0x10),
                                                    0x20uLL,
                                                    0x4646744Eu);
        *(_QWORD *)(a1 + 200) = v31;
        *(_DWORD *)(a1 + 12) |= 0x20u;
        SeCaptureSubjectContext(v31);
        v5 = v56;
      }
      if ( (**(_DWORD **)(v2 + 24) & 1) == 0 )
        goto LABEL_106;
LABEL_103:
      LOBYTE(v14) = 1;
      v29 = v5;
      v30 = a1;
LABEL_104:
      NtfsAcquireExclusiveVcb(v30, v29, v14);
LABEL_105:
      v51 = 1;
      goto LABEL_106;
    default:
      goto LABEL_106;
  }
}
