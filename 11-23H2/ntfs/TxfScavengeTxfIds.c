/*
 * XREFs of TxfScavengeTxfIds @ 0x1C01ACE88
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01ABE6C (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005828 (NtfsSetIrpContextVcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000A460 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000A9A0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1C000C570 (NtfsReleaseVcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000E510 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00EEBA4 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0114BF4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C01367EC (NtfsAcquireSharedVcb.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C0186058 (TxfOpenByNameInTxfSubdir.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0189ECC (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C01A5B14 (TxfUpdateTopsMetadataStream.c)
 *     TxfEnumerateTxfDir @ 0x1C01C392C (TxfEnumerateTxfDir.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  _QWORD *v3; // r13
  ULONG_PTR v4; // rax
  unsigned int v5; // ecx
  int v6; // edi
  unsigned int v7; // eax
  char v8; // dl
  __int64 *v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // ecx
  __int64 v18; // r13
  __int64 v19; // rax
  char v20; // al
  unsigned __int32 v21; // eax
  PRKEVENT *v22; // r13
  _WORD *v23; // rcx
  int v24; // [rsp+20h] [rbp-4F8h]
  int v25; // [rsp+28h] [rbp-4F0h]
  char v26; // [rsp+90h] [rbp-488h]
  char v27; // [rsp+91h] [rbp-487h]
  char v28; // [rsp+92h] [rbp-486h]
  char v29; // [rsp+93h] [rbp-485h]
  unsigned int v30; // [rsp+94h] [rbp-484h]
  char v31; // [rsp+98h] [rbp-480h]
  char FileInformation[7]; // [rsp+99h] [rbp-47Fh] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-478h] BYREF
  _DWORD v34[3]; // [rsp+ACh] [rbp-46Ch] BYREF
  int v35; // [rsp+B8h] [rbp-460h]
  int *v36; // [rsp+C0h] [rbp-458h]
  PFILE_OBJECT FileObject; // [rsp+C8h] [rbp-450h]
  PRKEVENT *v38; // [rsp+D0h] [rbp-448h]
  __int64 v39; // [rsp+D8h] [rbp-440h]
  int *v40; // [rsp+E0h] [rbp-438h] BYREF
  CLFS_LSN plsn2; // [rsp+E8h] [rbp-430h] BYREF
  __int64 v42; // [rsp+F8h] [rbp-420h]
  __int64 v43; // [rsp+100h] [rbp-418h]
  __int64 v44; // [rsp+108h] [rbp-410h]
  _OWORD v45[2]; // [rsp+118h] [rbp-400h] BYREF
  __int64 v46; // [rsp+138h] [rbp-3E0h]
  int v47[192]; // [rsp+140h] [rbp-3D8h] BYREF
  __int64 v48[20]; // [rsp+440h] [rbp-D8h] BYREF

  *(_QWORD *)&v34[1] = a1;
  v39 = a1;
  v30 = 0;
  v34[0] = 0;
  Handle = 0LL;
  memset(&v47[164], 0, 0x64uLL);
  FileObject = 0LL;
  memset(v45, 0, sizeof(v45));
  v46 = 0LL;
  memset(v47, 0, 0x288uLL);
  v36 = v47;
  v29 = 0;
  v27 = 0;
  if ( !*(_QWORD *)(a1 + 600) )
    return 1;
  v3 = (_QWORD *)(a1 + 608);
  v42 = a1 + 608;
  if ( *(_QWORD *)(a1 + 608) >= *(_QWORD *)(a1 + 616) )
  {
    if ( *(_BYTE *)(a1 + 624) )
      return 1;
  }
  FileInformation[0] = 1;
  v40 = v47;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (__int64 *)&v40) )
    *((_WORD *)v40 + 1) = 648;
  NtfsSetIrpContextVcb((__int64)v47, *(_QWORD *)(a1 + 16));
  v4 = NtfsInitializeTopLevelIrp((__int64)v45, 3, *(__int64 *)&v47[24]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v47, v4);
  v47[3] |= 0x10001u;
  v47[107] |= 0x880008u;
  plsn2.ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(a1 + 408),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
  v38 = (PRKEVENT *)(a1 + 24);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  v26 = 1;
  if ( (*(_DWORD *)(a1 + 136) & 0x2000) != 0
    || *(_WORD *)(a1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
  {
    v27 = 1;
    v6 = 0;
  }
  else
  {
    ++*(_WORD *)(a1 + 120);
    v29 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
    v26 = 0;
    TxfEnumerateTxfDir((int)v47, *(_QWORD *)(a1 + 80), (__int64)v48, (__int64)v34);
    v5 = v34[0];
    if ( v34[0] )
    {
      v7 = 0;
      v35 = 0;
      v6 = 0;
      while ( v7 < v5 )
      {
        v8 = *(_BYTE *)(a1 + 624);
        if ( !v8 && v48[v7] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *v3 = 0LL;
          goto LABEL_91;
        }
        v9 = &v48[v7];
        v10 = *(_QWORD *)(a1 + 616);
        if ( *v9 >= v10 && v8 )
        {
          *v3 = v10 + 1;
          v27 = 1;
          goto LABEL_91;
        }
        LOBYTE(v47[180]) = TxfConvertTxfFileIdToMungedName(v9, (__int64)&v47[180] + 2);
        v6 = TxfOpenByNameInTxfSubdir((__int64)v47, a1, (__int64)&v47[180] + 2, LOBYTE(v47[180]), v24, v25, &Handle);
        v30 = v6;
        if ( (v47[107] & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x288271u);
          v6 = -1072103419;
          v30 = -1072103419;
        }
        if ( v6 )
        {
          v11 = (unsigned int)(v6 + 1073741772);
          if ( (unsigned int)v11 > 0x22 || (v12 = 0x400000041LL, !_bittest64(&v12, v11)) )
          {
            if ( v6 == -1073741801
              || (v13 = (unsigned int)(v6 + 1073741697), (unsigned int)v13 <= 0x22)
              && (v14 = 0x408000001LL, _bittest64(&v14, v13)) )
            {
              ++*((_DWORD *)TxfData + 3);
            }
            else if ( v6 == -1072037845
                   || v6 == -1073741202
                   || v6 == -1073741435
                   || v6 == -1073741496
                   || (v15 = (unsigned int)(v6 + 1073741667), (unsigned int)v15 <= 0x23)
                   && (v16 = 0x800000041LL, _bittest64(&v16, v15))
                   || (unsigned int)(v6 + 1073741811) <= 0x15 && (v17 = 2097219, _bittest(&v17, v6 + 1073741811))
                   || v6 == -2147483626
                   || v6 == -1072037841 )
            {
              ++*((_DWORD *)TxfData + 4);
            }
            if ( NtfsStatusDebugFlags
              && (((v30 - 294) & 0xFFFFFFFA) != 0 || v30 == 295)
              && v30 < 0xFFFFFFED
              && v30 != -1073741608
              && v30 != -1073741802
              && v30 != -1073741807
              && v30 + 2147483643 > 1
              && v30 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v47, v30, 0x288290u);
            }
            NtfsRaiseStatusInternal((__int64)v47, v30, 0, 0, 2654864LL);
          }
        }
        else
        {
          v43 = *((_QWORD *)FileObject + 3);
          v18 = *(_QWORD *)(v43 + 176);
          v44 = v18;
          v19 = *(_QWORD *)(v18 + 320);
          if ( v19 && *(_QWORD *)(v19 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)v47);
            v47[1] |= 0x200u;
            ZwClose(Handle);
            Handle = 0LL;
            v47[1] &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)v47, *(_QWORD *)(v18 + 96), 0);
            v31 = 1;
            NtfsAcquireSharedFcb((__int64)v47, v18, 0LL, 0);
            v20 = 1;
            v28 = 1;
            if ( *(_WORD *)(v18 + 188) == 1 && *(_DWORD *)(v18 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v18 + 232), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v18 + 248), &plsn2) )
              {
                NtfsReleaseFcbEx((__int64)v47, v18, 0);
                v28 = 0;
                NtfsReleaseVcb((__int64)v47, *(_QWORD *)(v18 + 96));
                v31 = 0;
                NtfsPurgeFileRecordCache((__int64)v47);
                v47[1] |= 0x200u;
                v21 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v6 = v21;
                v30 = v21;
                v47[1] &= ~0x200u;
                if ( v21 == -1073741535 )
                {
                  v27 = 1;
                }
                else if ( v21 )
                {
                  if ( NtfsStatusDebugFlags
                    && (((v21 - 294) & 0xFFFFFFFA) != 0 || v21 == 295)
                    && v21 < 0xFFFFFFED
                    && v21 != -1073741608
                    && v21 != -1073741802
                    && v21 != -1073741807
                    && v21 + 2147483643 > 1
                    && v21 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)v47, v21, 0x2882E2u);
                  }
                  NtfsRaiseStatusInternal((__int64)v47, v30, 0, 0, 2654946LL);
                }
              }
              v20 = v28;
            }
            if ( v20 )
              NtfsReleaseFcbEx((__int64)v47, v18, 0);
            if ( v31 )
              NtfsReleaseVcb((__int64)v47, *(_QWORD *)(v18 + 96));
            if ( Handle )
            {
              NtfsPurgeFileRecordCache((__int64)v47);
              v47[1] |= 0x200u;
              ZwClose(Handle);
              Handle = 0LL;
              v47[1] &= ~0x200u;
            }
            if ( v27 )
              goto LABEL_91;
            ++*(_DWORD *)(a1 + 628);
          }
          v3 = (_QWORD *)(a1 + 608);
        }
        v7 = ++v35;
        v5 = v34[0];
      }
      *v3 = v48[v5 - 1] + 1;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 624) )
      {
        *(_QWORD *)(a1 + 600) = 0LL;
        v27 = 1;
      }
      else
      {
        *(_BYTE *)(a1 + 624) = 1;
        *v3 = 0LL;
      }
      v6 = 0;
    }
  }
LABEL_91:
  v22 = v38;
  if ( v29 )
  {
    if ( !v26 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*v38)[8].Header.WaitListHead.Blink);
      v26 = 1;
    }
    if ( (v47[107] & 0x800000) != 0 )
    {
      v23 = (_WORD *)(a1 + 120);
      --*(_WORD *)(a1 + 120);
    }
    else
    {
      v23 = (_WORD *)(v39 + 120);
    }
    if ( !*v23 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*v22, 0, 0);
      }
      v6 = v30;
    }
  }
  if ( v26 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*v22)[8].Header.WaitListHead.Blink);
  v39 = a1 + 628;
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v6 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)v47);
      NtfsAcquireExclusiveScbEx((__int64)v47, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream(
        (__int64)v47,
        *(_QWORD *)(a1 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_QWORD *)v42,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)v47);
      *(_DWORD *)(*(_QWORD *)&v47[34] + 20LL) = 0;
    }
    while ( v6 == -1073741432 || v6 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v47[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v47, 1);
  return v27;
}
