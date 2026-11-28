/*
 * XREFs of NtfsCommonSetInformation @ 0x1C0128BA0
 * Callers:
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C0128880 (NtfsFsdSetInformation.c)
 *     NtfsCommonSetInformationCallout @ 0x1C0224EA0 (NtfsCommonSetInformationCallout.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000ACE0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcbEx @ 0x1C00376DC (NtfsAcquireSharedVcbEx.c)
 *     NtfsSetDesiredStorageClassInfo @ 0x1C003DBB8 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsAcquirePagingShared @ 0x1C00D7A10 (NtfsAcquirePagingShared.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F8100 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0126A00 (NtfsSetDispositionInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsSetStorageReserveIdInfo @ 0x1C01678E0 (NtfsSetStorageReserveIdInfo.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0168440 (NtfsSetValidDataLengthInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C016E35C (NtfsAcquireExclusiveVcb.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C0188120 (TxfSetupTransactionContextFromFcb.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C0225AE4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x1C0225EE4 (NtfsSetKnownFolderInfo.c)
 *     NtfsSetSfioReservation @ 0x1C0226018 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsWalkDownTreeOnDisk @ 0x1C02287F4 (NtfsWalkDownTreeOnDisk.c)
 */

__int64 __fastcall NtfsCommonSetInformation(__int64 a1, _IRP *Irp, __int64 a3)
{
  char v5; // r14
  __int64 v6; // rcx
  int v7; // r15d
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r10
  __int64 v11; // r13
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // r9
  int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r8d
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  struct _SECURITY_SUBJECT_CONTEXT *v20; // rax
  int v21; // eax
  int v22; // r14d
  int v23; // ecx
  int v24; // ebx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r14
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  int v31; // ecx
  __int64 v32; // rcx
  unsigned __int64 v33; // rax
  __int64 v34; // rcx
  int v35; // eax
  ULONG v36; // r14d
  NTSTATUS v37; // eax
  unsigned __int32 v38; // r14d
  __int64 v39; // rax
  __int64 v40; // rcx
  NTSTATUS valid; // eax
  __int64 v42; // r15
  unsigned __int64 v43; // rax
  __int64 v44; // rcx
  __int64 v45; // r14
  int v46; // edx
  int v47; // edx
  __int64 v48; // rax
  _QWORD *v49; // rcx
  __int64 v50; // rcx
  bool v51; // sf
  char v52; // [rsp+40h] [rbp-88h]
  NTSTATUS Status; // [rsp+44h] [rbp-84h]
  unsigned __int32 Statusa; // [rsp+44h] [rbp-84h]
  __int64 v55; // [rsp+48h] [rbp-80h]
  __int64 v56; // [rsp+58h] [rbp-70h]
  __int64 v57; // [rsp+60h] [rbp-68h]
  unsigned int v58; // [rsp+68h] [rbp-60h]
  int v59; // [rsp+6Ch] [rbp-5Ch]
  __int64 v60; // [rsp+78h] [rbp-50h]
  __int64 v61; // [rsp+D8h] [rbp+10h] BYREF
  char v62; // [rsp+E0h] [rbp+18h]
  char v63; // [rsp+E8h] [rbp+20h]

  v58 = 0;
  v52 = 0;
  v62 = 0;
  LOBYTE(a3) = 0;
  LOBYTE(v61) = 0;
  v5 = 0;
  v63 = 0;
  v6 = *((_QWORD *)Irp + 23);
  v7 = *(_DWORD *)(v6 + 16);
  v8 = *(_QWORD *)(v6 + 48);
  v56 = v8;
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 184);
    v57 = v10;
    v11 = *(_QWORD *)(v8 + 32);
    v60 = v11;
    v12 = *(_QWORD *)(v9 + 176);
    v55 = v12;
    v13 = *(_DWORD *)(v10 + 4);
    if ( (v13 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v11 )
      v14 = *(unsigned __int8 *)(v11 + 88);
    else
      v14 = 5LL;
  }
  else
  {
    v10 = 0LL;
    v57 = 0LL;
    v11 = 0LL;
    v60 = 0LL;
    v12 = 0LL;
    v55 = 0LL;
    v14 = 1LL;
  }
  v59 = v14;
  if ( (unsigned int)v14 <= 6 && (v15 = 82, _bittest(&v15, v14)) || (_DWORD)v14 != 2 && v7 == 39 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0968u);
    LOBYTE(v14) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 985449;
    goto LABEL_290;
  }
  if ( (*(_DWORD *)(v10 + 4) & 0x2000000) != 0 && v7 != 44 && v7 != 14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0xF0970u);
    LOBYTE(v14) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741662, v14, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xF0971u);
    return 3221225634LL;
  }
  if ( v11 && (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
  {
    v16 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0978u);
    LOBYTE(v14) = Irp != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v16;
    v17 = 985465;
    goto LABEL_290;
  }
  if ( !*((_BYTE *)Irp + 68) )
  {
    if ( (unsigned int)(v7 - 19) <= 1 )
    {
      if ( (_DWORD)v14 == 3 )
      {
        v16 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF0995u);
        LOBYTE(v14) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v14, 0);
        if ( !NtfsStatusDebugFlags )
          return v16;
        v17 = 985494;
        goto LABEL_290;
      }
    }
    else if ( v7 == 40 )
    {
      if ( *(_WORD *)v9 == 1796 )
      {
        v16 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF09A3u);
        LOBYTE(v14) = Irp != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v14, 0);
        if ( !NtfsStatusDebugFlags )
          return v16;
        v17 = 985508;
        goto LABEL_290;
      }
    }
    else if ( v7 == 44 && (_DWORD)v14 != 2 )
    {
      v16 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0xF09B1u);
      LOBYTE(v14) = Irp != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741811, v14, 0);
      if ( !NtfsStatusDebugFlags )
        return v16;
      v17 = 985522;
      goto LABEL_290;
    }
    if ( v7 == 20 )
    {
      a3 = *(unsigned __int8 *)(v6 + 33);
      LOBYTE(v61) = *(_BYTE *)(v6 + 33);
    }
    if ( v11 && (*(_DWORD *)(v11 + 8) & 0x10) != 0 && v7 != 14 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0190001, 0xF09D4u);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 985556LL);
    }
    if ( v7 != 20 )
    {
      if ( v7 == 19 || v7 == 64 )
      {
LABEL_71:
        v21 = *(_DWORD *)(a1 + 12);
        if ( (v21 & 0x100) != 0 )
        {
          LOBYTE(a3) = 1;
          NtfsAcquireExclusiveVcb(a1, v10, a3);
        }
        else
        {
          NtfsAcquireSharedVcbEx(a1, v10, 4 * (v21 & 1));
        }
        v52 = 1;
      }
      else
      {
        switch ( v7 )
        {
          case 4:
          case 13:
            goto LABEL_71;
          case 10:
          case 11:
          case 40:
          case 65:
          case 72:
            if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
            {
              PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                                  (POOL_TYPE)(PoolType | 0x10),
                                                                  0x20uLL,
                                                                  0x4646744Eu);
              *(_QWORD *)(a1 + 200) = PoolWithTag;
              *(_DWORD *)(a1 + 12) |= 0x20u;
              SeCaptureSubjectContext(PoolWithTag);
              v10 = v57;
            }
            LOBYTE(a3) = 1;
            if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
              NtfsAcquireExclusiveVcb(a1, v10, a3);
            else
              NtfsAcquireSharedVcb(a1, v10, a3);
            v52 = 1;
            break;
          case 71:
            if ( (*(_DWORD *)(a1 + 12) & 0x20) == 0 )
            {
              v20 = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag(
                                                          (POOL_TYPE)(PoolType | 0x10),
                                                          0x20uLL,
                                                          0x4646744Eu);
              *(_QWORD *)(a1 + 200) = v20;
              *(_DWORD *)(a1 + 12) |= 0x20u;
              SeCaptureSubjectContext(v20);
              v10 = v57;
            }
            if ( (**((_DWORD **)Irp + 3) & 1) != 0 )
            {
              LOBYTE(a3) = 1;
              NtfsAcquireExclusiveVcb(a1, v10, a3);
              v52 = 1;
            }
            break;
          default:
            break;
        }
      }
LABEL_96:
      if ( (_BYTE)v61 || v7 == 4 )
      {
        v5 = 1;
        v63 = 1;
      }
      v26 = *(_QWORD *)(v9 + 16);
      if ( v5 )
      {
        if ( v26 )
        {
          NtfsAcquirePagingShared(a1, v9, 1u, 0LL);
          v62 = 1;
          FsRtlAcquireEofLock(v9 + 112, v9 + 152);
          if ( a1 )
            *(_QWORD *)(a1 + 56) = v9;
        }
        v27 = v55;
        NtfsAcquireExclusiveFcb(a1, v55, v9, 0);
      }
      else
      {
        if ( v26 )
        {
          v28 = (unsigned int)(v7 - 10);
          if ( (unsigned int)v28 <= 0x3E )
          {
            v29 = 0x40C0000060000603LL;
            if ( _bittest64(&v29, v28) )
              *(_DWORD *)(a1 + 4) |= 0x10000u;
          }
        }
        v27 = v55;
      }
      if ( !v63 )
      {
        NtfsAcquireFcbWithPaging(a1, v27, v9, 0);
        if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (*(_DWORD *)(v27 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000123, 0xF0ADFu);
          NtfsRaiseStatusInternal(a1, -1073741533, 0, 0, 985823LL);
        }
      }
      v30 = *(_DWORD *)(v9 + 496);
      if ( (v30 & 0x10000) != 0 || (v31 = *(_DWORD *)(v57 + 4), (v31 & 0x1000000) != 0) || (v31 & 1) == 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0xF0B00u);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 985856LL);
      }
      if ( (v30 & 0x4000000) != 0 && v7 != 44 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000189, 0xF0B0Cu);
        NtfsRaiseStatusInternal(a1, -1073741431, 0, 0, 985868LL);
      }
      if ( (v30 & 0x1000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000008, 0xF0B14u);
        NtfsRaiseStatusInternal(a1, -1073741816, 0, 0, 985876LL);
      }
      if ( v7 != 14 )
      {
        if ( (_BYTE)v61 )
          goto LABEL_190;
        if ( v11 && *(_QWORD *)(v11 + 80) )
        {
          Statusa = TxfSetupTransactionContextFromCcb(a1, v56, 1, 0, 0LL);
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
              NtfsStatusTraceAndDebugInternal(a1, Statusa, 0xF0B31u);
            }
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          v32 = *(_QWORD *)(v56 + 40);
          if ( v32 && v32 != *(_QWORD *)(v9 + 280) + 16LL )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0190003, 0xF0B36u);
            ExRaiseStatus(-1072103421);
          }
          if ( *(_QWORD *)(v9 + 512) )
            TxfSetupTransactionContextFromFcb(a1, v27, v9, a1 + 392);
        }
      }
      if ( !(_BYTE)v61 )
      {
        if ( (v33 = (unsigned int)(v7 - 10), (unsigned int)v33 <= 0x37)
          && (v34 = 0x80000060000601LL, _bittest64(&v34, v33))
          || v7 == 13 && **((_BYTE **)Irp + 3)
          || v7 == 64 && (**((_DWORD **)Irp + 3) & 1) != 0 )
        {
          if ( (v35 = *(_DWORD *)(v9 + 248), v35 == 128) && *(_WORD *)v9 == 1797
            || v35 == 160
            && *(_WORD *)(v9 + 256) == 8
            && **(_QWORD **)(v9 + 264) == 0x30003300490024LL
            && (unsigned __int16)(*(_WORD *)v9 - 1795) <= 1u )
          {
            if ( (*(_DWORD *)(v27 + 4) & 4) == 0 )
            {
              v36 = 0;
              if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
                && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 28LL) )
              {
                v36 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL)
                                                         + 104LL)
                                             + 184LL)
                                 + 16LL) & 0x100) != 0;
              }
              v37 = FsRtlCheckOplockEx(
                      (POPLOCK)(v9 + 88),
                      Irp,
                      v36,
                      (PVOID)a1,
                      (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                      (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
              Status = v37;
              if ( v37 < 0 )
              {
                v24 = v37;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v37 < 0xFFFFFFED
                  && v37 != -1073741802
                  && (unsigned int)(v37 + 2147483643) > 1
                  && v37 != -1073741807
                  && v37 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v37, 0xF0B7Du);
                }
LABEL_233:
                v42 = v55;
                goto LABEL_234;
              }
              if ( v37 == 259 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0x367u, 0xF0B83u);
                v24 = 871;
                Status = 871;
                goto LABEL_233;
              }
              v38 = v37;
              if ( NtfsStatusDebugFlags && v37 && v37 != 294 && (unsigned int)(v37 - 298) > 1 )
                NtfsStatusTraceAndDebugInternal(0LL, v37, 0xF0B8Du);
              v58 = Status;
              if ( v59 == 2 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)v9 == 1797
                  && FsRtlOplockIsFastIoPossible((POPLOCK)(v9 + 88)) )
                {
                  if ( *(_DWORD *)(v9 + 436)
                    || (v39 = *(_QWORD *)(v9 + 568)) != 0 && *(_BYTE *)(v39 + 16)
                    || (v40 = *(_QWORD *)(v9 + 184), (*(_DWORD *)(v40 + 4) & 0x2000000) != 0)
                    || (*(_DWORD *)(v9 + 496) & 0x4000000) != 0
                    || *(_QWORD *)(v9 + 512)
                    || *(_QWORD *)(v40 + 40) )
                  {
                    *(_BYTE *)(v9 + 5) = 2;
                    v11 = v60;
                  }
                  else
                  {
                    *(_BYTE *)(v9 + 5) = 1;
                    v11 = v60;
                  }
LABEL_191:
                  switch ( v7 )
                  {
                    case 20:
                      valid = NtfsSetEndOfFileInfo(a1, v11, v52);
                      break;
                    case 19:
                      v24 = NtfsSetAllocationInfo(a1, v56, (__int64)Irp, v9, v11);
                      Status = v24;
                      v42 = v55;
LABEL_215:
                      if ( !v24 )
                      {
LABEL_216:
                        if ( v38 )
                        {
                          v24 = v58;
                          if ( NtfsStatusDebugFlags )
                          {
                            v43 = v58 - 259;
                            if ( (unsigned int)v43 > 0x28 || (v44 = 0x18800000001LL, !_bittest64(&v44, v43)) )
                              NtfsStatusTraceAndDebugInternal(0LL, v58, 0xF0C14u);
                          }
                          Status = v58;
                        }
                      }
                      if ( v24 != 259 )
                      {
                        v45 = *(_QWORD *)(a1 + 136);
                        if ( a1 != v45 && *(_BYTE *)(a1 + 28) == 3 )
                          v45 = a1;
                        v46 = *(_DWORD *)(v45 + 20);
                        if ( v46 < 0 )
                          NtfsRaiseStatusInternal(a1, v46, 0, 0, 0LL);
                        if ( v24 < 0 && *(_DWORD *)(v45 + 24) )
                          NtfsRaiseStatusInternal(a1, v24, 0, 0, 0LL);
                        if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
                        {
                          NtfsWriteUsnJournalChanges(a1);
                          NtfsCommitCurrentTransaction(a1);
                          v47 = *(_DWORD *)(v45 + 20);
                          if ( v47 < 0 )
                            NtfsRaiseStatusInternal(a1, v47, 0, 0, 0LL);
                        }
                      }
LABEL_234:
                      if ( v62 )
                      {
                        if ( a1 && *(_DWORD *)(a1 + 24) )
                        {
                          v48 = 0LL;
                          v49 = (_QWORD *)(a1 + 40);
                          while ( *v49 && *v49 != v42 )
                          {
                            v48 = (unsigned int)(v48 + 1);
                            ++v49;
                            if ( (unsigned int)v48 >= 2 )
                              goto LABEL_250;
                          }
                          *(_QWORD *)(a1 + 8 * v48 + 40) = v42;
                        }
                        else
                        {
                          v50 = v55;
                          if ( *(_WORD *)v55 != 1794 )
                            v50 = *(_QWORD *)(v55 + 176);
                          ExReleaseResourceLite(*(PERESOURCE *)(v50 + 112));
                          if ( a1 )
                          {
                            if ( *(_QWORD *)(a1 + 40) == v55 )
                              *(_QWORD *)(a1 + 40) = 0LL;
                            if ( *(_QWORD *)(a1 + 48) == v55 )
                              *(_QWORD *)(a1 + 48) = 0LL;
                          }
                        }
                      }
LABEL_250:
                      if ( v52 )
                        NtfsReleaseVcb(a1, v57);
                      if ( v24 == 259 || v24 == 871 )
                        goto LABEL_275;
                      if ( v24 >= 0 && (*(_DWORD *)(a1 + 12) & 4) != 0 )
                      {
                        v61 = *(_QWORD *)(a1 + 360);
                        *(_QWORD *)(a1 + 360) = 0LL;
                        *(_DWORD *)(a1 + 12) &= ~4u;
                        *(_DWORD *)(a1 + 4) |= 0x400u;
                        if ( NtfsStatusDebugFlags
                          && Status
                          && Status != 294
                          && (unsigned int)(Status - 298) > 1
                          && (unsigned int)Status < 0xFFFFFFED )
                        {
                          NtfsStatusTraceAndDebugInternal(a1, Status, 0xF0C5Du);
                        }
                        NtfsExtendedCompleteRequestInternal(a1, 0LL, Status, 0LL, 1);
                        NtfsWalkDownTreeOnDisk(a1, v56, Irp, 20LL, NtfsInheritStorageReserveId, &v61);
                      }
                      if ( NtfsStatusDebugFlags )
                      {
                        v51 = Status < 0;
                        if ( !Status )
                        {
LABEL_274:
                          LOBYTE(v14) = Irp != 0LL;
                          NtfsExtendedCompleteRequestInternal(a1, Irp, Status, v14, !v51);
LABEL_275:
                          v16 = Status;
                          if ( !NtfsStatusDebugFlags
                            || !Status
                            || Status == 294
                            || (unsigned int)(Status - 298) <= 1
                            || (unsigned int)Status >= 0xFFFFFFED
                            || Status == -1073741802
                            || (unsigned int)(Status + 2147483643) <= 1
                            || Status == -1073741807
                            || Status == 259
                            || Status == -1073741608 )
                          {
                            return v16;
                          }
                          v17 = 986218;
LABEL_290:
                          NtfsStatusTraceAndDebugInternal(0LL, v16, v17);
                          return v16;
                        }
                        if ( Status != 294
                          && (unsigned int)(Status - 298) > 1
                          && (unsigned int)Status < 0xFFFFFFED
                          && Status != -1073741802
                          && (unsigned int)(Status + 2147483643) > 1
                          && Status != -1073741807
                          && Status != -1073741608 )
                        {
                          NtfsStatusTraceAndDebugInternal(a1, Status, 0xF0C67u);
                        }
                      }
                      v51 = Status < 0;
                      goto LABEL_274;
                    case 64:
LABEL_210:
                      valid = NtfsSetDispositionInfo(a1, (_BYTE *)v56, (__int64)Irp, v9, v11);
                      break;
                    case 4:
                      valid = NtfsSetBasicInfo(a1, v56, (__int64)Irp, v9, v11);
                      break;
                    default:
                      switch ( v7 )
                      {
                        case 10:
                        case 65:
                          valid = NtfsSetRenameInfo(a1, (struct _KTHREAD *)v56, Irp, v57, (struct _KTHREAD *)v9, v11);
                          goto LABEL_213;
                        case 11:
                        case 72:
                          valid = NtfsSetLinkInfo(a1, v11);
                          goto LABEL_213;
                        case 13:
                          goto LABEL_210;
                        case 14:
                          *(_QWORD *)(v56 + 104) = **((_QWORD **)Irp + 3);
                          v24 = 0;
                          Status = 0;
                          v42 = v55;
                          goto LABEL_216;
                        case 39:
                          valid = NtfsSetValidDataLengthInfo(a1, Irp, v9, v11);
                          goto LABEL_213;
                        case 40:
                          valid = NtfsSetShortNameInfo(a1, v9, v11);
                          goto LABEL_213;
                        case 44:
                          valid = NtfsSetSfioReservation(a1, (int)Irp, v56, v57, (PLARGE_INTEGER)v9, v11);
                          goto LABEL_213;
                        case 67:
                          v42 = v55;
                          valid = NtfsSetDesiredStorageClassInfo(a1, (__int64)Irp, v55);
                          goto LABEL_214;
                        case 71:
                          valid = NtfsSetCaseSensitiveInfo(a1, v11);
                          goto LABEL_213;
                        case 74:
                          v42 = v55;
                          valid = NtfsSetStorageReserveIdInfo(a1, Irp, v55, v11);
                          goto LABEL_214;
                        case 76:
                          valid = NtfsSetKnownFolderInfo(a1, 0xC0000000, (_DWORD)Irp, v9, v11);
                          goto LABEL_213;
                        default:
                          v24 = -1073741811;
                          if ( NtfsStatusDebugFlags )
                            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF0C07u);
                          Status = -1073741811;
                          v38 = v58;
                          v42 = v55;
                          goto LABEL_215;
                      }
                  }
LABEL_213:
                  v42 = v55;
LABEL_214:
                  Status = valid;
                  v24 = valid;
                  goto LABEL_215;
                }
                *(_BYTE *)(v9 + 5) = 0;
              }
              v11 = v60;
              goto LABEL_191;
            }
          }
        }
      }
LABEL_190:
      v38 = 0;
      goto LABEL_191;
    }
    if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
      goto LABEL_96;
    v22 = *(_DWORD *)(a1 + 12) & 1;
    *(_DWORD *)(a1 + 12) &= ~1u;
    if ( (_BYTE)a3 )
    {
      v23 = *(_DWORD *)(v12 + 184);
      if ( (v23 & 8) == 0
        && (*(_QWORD *)(v9 + 32) == *(_QWORD *)(v12 + 168) || (*(_DWORD *)(v9 + 192) & 0x10) == 0)
        && (!*(_BYTE *)(v9 + 444)
         || *(_DWORD *)(v9 + 200)
         || *(_QWORD *)(v9 + 448) < *(_QWORD *)(v9 + 40)
         || (v23 & 0x40000000) == 0
         && ((*(_DWORD *)(v9 + 192) & 0x10) == 0 || *(_QWORD *)(v9 + 456) == *(_QWORD *)(v12 + 160))) )
      {
        goto LABEL_95;
      }
      if ( !(unsigned __int8)NtfsAcquireSharedVcb(a1, v10, 0LL) )
      {
        *(_DWORD *)(a1 + 12) |= v22;
        v24 = -1073741740;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0xF0A1Au);
        Status = -1073741740;
        goto LABEL_233;
      }
    }
    else if ( !NtfsAcquireSharedVcbEx(a1, v10, 2) )
    {
      if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 176) + 112LL)) )
        goto LABEL_95;
      *(_DWORD *)(a1 + 12) |= v22;
      LOBYTE(v25) = 1;
      NtfsAcquireSharedVcb(a1, v57, v25);
    }
    v52 = 1;
LABEL_95:
    *(_DWORD *)(a1 + 12) |= v22;
    v5 = 0;
    goto LABEL_96;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000120, 0xF0984u);
  LOBYTE(v14) = Irp != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, Irp, -1073741536, v14, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000120, 0xF0985u);
  return 3221225760LL;
}
