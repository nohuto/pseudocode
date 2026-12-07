/*
 * XREFs of TxfScavengeTxfIds
 * Callers:
 *     TxfDelayedRmWorkItem
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckpointForLogFileFull
 *     NtfsCleanupIrpContext
 *     NtfsExceptionFilter
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeTopLevelIrp
 *     NtfsProcessException
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateIrpContextWithTopLevel
 *     TxfConvertTxfFileIdToMungedName
 *     TxfEnumerateTxfDir
 *     TxfOpenByNameInTxfSubdir
 *     TxfUpdateTopsMetadataStream
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  _QWORD *v3; // r13
  ULONG_PTR v4; // rax
  __int64 v5; // r9
  unsigned int v6; // ecx
  int v7; // edi
  unsigned int v8; // eax
  char v9; // dl
  __int64 *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  int v18; // ecx
  __int64 v19; // r13
  __int64 v20; // rax
  char v21; // al
  unsigned __int32 v22; // eax
  PRKEVENT *v23; // r13
  _WORD *v24; // rcx
  int v25; // [rsp+20h] [rbp-4F8h]
  int v26; // [rsp+28h] [rbp-4F0h]
  char v27; // [rsp+90h] [rbp-488h]
  char v28; // [rsp+91h] [rbp-487h]
  char v29; // [rsp+92h] [rbp-486h]
  char v30; // [rsp+93h] [rbp-485h]
  unsigned int v31; // [rsp+94h] [rbp-484h]
  char v32; // [rsp+98h] [rbp-480h]
  char FileInformation[7]; // [rsp+99h] [rbp-47Fh] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-478h] BYREF
  _DWORD v35[3]; // [rsp+ACh] [rbp-46Ch] BYREF
  int v36; // [rsp+B8h] [rbp-460h]
  _LIST_ENTRY *v37; // [rsp+C0h] [rbp-458h]
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp-450h] BYREF
  PRKEVENT *v39; // [rsp+D0h] [rbp-448h]
  __int64 v40; // [rsp+D8h] [rbp-440h]
  _LIST_ENTRY *v41; // [rsp+E0h] [rbp-438h] BYREF
  CLFS_LSN plsn2; // [rsp+E8h] [rbp-430h] BYREF
  __int64 v43; // [rsp+F8h] [rbp-420h]
  _QWORD *FsContext; // [rsp+100h] [rbp-418h]
  __int64 v45; // [rsp+108h] [rbp-410h]
  _OWORD v46[2]; // [rsp+118h] [rbp-400h] BYREF
  __int64 v47; // [rsp+138h] [rbp-3E0h]
  _LIST_ENTRY v48[48]; // [rsp+140h] [rbp-3D8h] BYREF
  __int64 v49[20]; // [rsp+440h] [rbp-D8h] BYREF

  *(_QWORD *)&v35[1] = a1;
  v40 = a1;
  v31 = 0;
  v35[0] = 0;
  Handle = 0LL;
  memset(&v48[41], 0, 0x64uLL);
  FileObject = 0LL;
  memset(v46, 0, sizeof(v46));
  v47 = 0LL;
  memset(v48, 0, 0x288uLL);
  v37 = v48;
  v30 = 0;
  v28 = 0;
  if ( !*(_QWORD *)(a1 + 600) )
  {
    return 1;
  }
  v3 = (_QWORD *)(a1 + 608);
  v43 = a1 + 608;
  if ( *(_QWORD *)(a1 + 608) >= *(_QWORD *)(a1 + 616) )
  {
    if ( *(_BYTE *)(a1 + 624) )
    {
      return 1;
    }
  }
  FileInformation[0] = 1;
  v41 = v48;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v41) )
  {
    WORD1(v41->Flink) = 648;
  }
  NtfsSetIrpContextVcb((__int64)v48, *(_QWORD *)(a1 + 16));
  v4 = NtfsInitializeTopLevelIrp((__int64)v46, 3, (__int64)v48[6].Flink);
  NtfsUpdateIrpContextWithTopLevel((__int64)v48, v4);
  HIDWORD(v48[0].Blink) |= 0x10001u;
  HIDWORD(v48[26].Blink) |= 0x880008u;
  plsn2.Internal = _InterlockedCompareExchange64(
                     (volatile signed __int64 *)(a1 + 408),
                     NtfsLarge0.QuadPart,
                     NtfsLarge0.QuadPart);
  v39 = (PRKEVENT *)(a1 + 24);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v27 = 1;
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || *(_WORD *)(a1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
  {
    v28 = 1;
    v7 = 0;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v30 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v27 = 0;
    TxfEnumerateTxfDir((__int64)v48, *(_QWORD *)(a1 + 80), (__int64 *)(a1 + 608), v5, (__int64)v49, v35);
    v6 = v35[0];
    if ( v35[0] )
    {
      v8 = 0;
      v36 = 0;
      v7 = 0;
      while ( v8 < v6 )
      {
        v9 = *(_BYTE *)(a1 + 624);
        if ( !v9 && v49[v8] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *v3 = 0LL;
          goto LABEL_91;
        }
        v10 = &v49[v8];
        v11 = *(_QWORD *)(a1 + 616);
        if ( *v10 >= v11 && v9 )
        {
          *v3 = v11 + 1;
          v28 = 1;
          goto LABEL_91;
        }
        LOBYTE(v48[45].Flink) = TxfConvertTxfFileIdToMungedName(v10, (__int64)&v48[45].Flink + 2);
        v7 = TxfOpenByNameInTxfSubdir(
               (__int64)v48,
               a1,
               (WCHAR *)&v48[45].Flink + 1,
               LOBYTE(v48[45].Flink),
               v25,
               v26,
               &Handle,
               (PVOID *)&FileObject);
        v31 = v7;
        if ( (HIDWORD(v48[26].Blink) & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x288271u);
          }
          v7 = -1072103419;
          v31 = -1072103419;
        }
        if ( v7 )
        {
          v12 = (unsigned int)(v7 + 1073741772);
          if ( (unsigned int)v12 > 0x22 || (v13 = 0x400000041LL, !_bittest64(&v13, v12)) )
          {
            if ( v7 == -1073741801
              || (v14 = (unsigned int)(v7 + 1073741697), (unsigned int)v14 <= 0x22)
              && (v15 = 0x408000001LL, _bittest64(&v15, v14)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v7 == -1072037845
                   || v7 == -1073741202
                   || v7 == -1073741435
                   || v7 == -1073741496
                   || (v16 = (unsigned int)(v7 + 1073741667), (unsigned int)v16 <= 0x23)
                   && (v17 = 0x800000041LL, _bittest64(&v17, v16))
                   || (unsigned int)(v7 + 1073741811) <= 0x15 && (v18 = 2097219, _bittest(&v18, v7 + 1073741811))
                   || v7 == -2147483626
                   || v7 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags
              && (((v31 - 294) & 0xFFFFFFFA) != 0 || v31 == 295)
              && v31 < 0xFFFFFFED
              && v31 != -1073741608
              && v31 != -1073741802
              && v31 != -1073741807
              && v31 + 2147483643 > 1
              && v31 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(v48, v31, 0x288290u);
            }
            NtfsRaiseStatusInternal((__int64)v48, v31, 0LL, 0LL, 2654864LL);
          }
        }
        else
        {
          FsContext = FileObject->FsContext;
          v19 = FsContext[22];
          v45 = v19;
          v20 = *(_QWORD *)(v19 + 328);
          if ( v20 && *(_QWORD *)(v20 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)v48);
            HIDWORD(v48[0].Flink) |= 0x200u;
            ZwClose(Handle);
            Handle = 0LL;
            HIDWORD(v48[0].Flink) &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)v48, *(_QWORD *)(v19 + 96), 0);
            v32 = 1;
            NtfsAcquireSharedFcb((__int64)v48, v19, 0LL, 0);
            v21 = 1;
            v29 = 1;
            if ( *(_WORD *)(v19 + 188) == 1 && *(_DWORD *)(v19 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v19 + 240), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v19 + 256), &plsn2) )
              {
                NtfsReleaseFcbEx((__int64)v48, v19, 0);
                v29 = 0;
                NtfsReleaseVcb((__int64)v48, *(_QWORD *)(v19 + 96));
                v32 = 0;
                NtfsPurgeFileRecordCache((__int64)v48);
                HIDWORD(v48[0].Flink) |= 0x200u;
                v22 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v7 = v22;
                v31 = v22;
                HIDWORD(v48[0].Flink) &= ~0x200u;
                if ( v22 == -1073741535 )
                {
                  v28 = 1;
                }
                else if ( v22 )
                {
                  if ( NtfsStatusDebugFlags
                    && (((v22 - 294) & 0xFFFFFFFA) != 0 || v22 == 295)
                    && v22 < 0xFFFFFFED
                    && v22 != -1073741608
                    && v22 != -1073741802
                    && v22 != -1073741807
                    && v22 + 2147483643 > 1
                    && v22 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal(v48, v22, 0x2882E2u);
                  }
                  NtfsRaiseStatusInternal((__int64)v48, v31, 0LL, 0LL, 2654946LL);
                }
              }
              v21 = v29;
            }
            if ( v21 )
            {
              NtfsReleaseFcbEx((__int64)v48, v19, 0);
            }
            if ( v32 )
            {
              NtfsReleaseVcb((__int64)v48, *(_QWORD *)(v19 + 96));
            }
            if ( Handle )
            {
              NtfsPurgeFileRecordCache((__int64)v48);
              HIDWORD(v48[0].Flink) |= 0x200u;
              ZwClose(Handle);
              Handle = 0LL;
              HIDWORD(v48[0].Flink) &= ~0x200u;
            }
            if ( v28 )
            {
              goto LABEL_91;
            }
            ++*(_DWORD *)(a1 + 628);
          }
          v3 = (_QWORD *)(a1 + 608);
        }
        v8 = ++v36;
        v6 = v35[0];
      }
      *v3 = v49[v6 - 1] + 1;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 624) )
      {
        *(_QWORD *)(a1 + 600) = 0LL;
        v28 = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 624) = 1;
        *v3 = 0LL;
      }
      v7 = 0;
    }
  }
LABEL_91:
  v23 = v39;
  if ( v30 )
  {
    if ( !v27 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*v39)[8].Header.WaitListHead.Blink);
      v27 = 1;
    }
    if ( (HIDWORD(v48[26].Blink) & 0x800000) != 0 )
    {
      v24 = (_WORD *)(a1 + 120);
      --*(_WORD *)(a1 + 120);
    }
    else
    {
      v24 = (_WORD *)(v40 + 120);
    }
    if ( !*v24 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*v23, 0, 0);
      }
      v7 = v31;
    }
  }
  if ( v27 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*v23)[8].Header.WaitListHead.Blink);
  }
  v40 = a1 + 628;
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v7 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull(v48);
      }
      NtfsAcquireExclusiveScbEx(v48, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream(
        v48,
        *(_QWORD *)(a1 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_QWORD *)v43,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)v48);
      HIDWORD(v48[8].Blink[1].Flink) = 0;
    }
    while ( v7 == -1073741432 || v7 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  HIDWORD(v48[0].Blink) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v48, 1);
  return v28;
}
