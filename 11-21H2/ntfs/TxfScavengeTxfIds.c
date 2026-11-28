/*
 * XREFs of TxfScavengeTxfIds @ 0x1C01A5428
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C01A4440 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C0106D0C (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     TxfOpenByNameInTxfSubdir @ 0x1C017C1CC (TxfOpenByNameInTxfSubdir.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0188D9C (NtfsCheckpointForLogFileFull.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0190310 (TxfUpdateTopsMetadataStream.c)
 *     TxfEnumerateTxfDir @ 0x1C01B97BC (TxfEnumerateTxfDir.c)
 */

char __fastcall TxfScavengeTxfIds(__int64 a1)
{
  __int64 v1; // r13
  ULONG_PTR v4; // rax
  unsigned int v5; // ecx
  int v6; // esi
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
  __int64 v20; // rcx
  char v21; // al
  __int64 v22; // rcx
  unsigned __int32 v23; // eax
  __int16 v24; // ax
  int v25; // [rsp+20h] [rbp-4E8h]
  int v26; // [rsp+28h] [rbp-4E0h]
  char v27; // [rsp+90h] [rbp-478h]
  char v28; // [rsp+91h] [rbp-477h]
  char v29; // [rsp+92h] [rbp-476h]
  char v30; // [rsp+93h] [rbp-475h]
  unsigned int v31; // [rsp+94h] [rbp-474h]
  char v32; // [rsp+98h] [rbp-470h]
  char FileInformation[7]; // [rsp+99h] [rbp-46Fh] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-468h] BYREF
  _DWORD v35[3]; // [rsp+ACh] [rbp-45Ch] BYREF
  int v36; // [rsp+B8h] [rbp-450h]
  int *v37; // [rsp+C0h] [rbp-448h]
  __int64 v38; // [rsp+C8h] [rbp-440h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-438h]
  int *v40; // [rsp+D8h] [rbp-430h] BYREF
  CLFS_LSN plsn2; // [rsp+E0h] [rbp-428h] BYREF
  __int64 v42; // [rsp+F8h] [rbp-410h]
  __int64 v43; // [rsp+100h] [rbp-408h]
  _OWORD v44[2]; // [rsp+110h] [rbp-3F8h] BYREF
  __int64 v45; // [rsp+130h] [rbp-3D8h]
  int v46[188]; // [rsp+140h] [rbp-3C8h] BYREF
  __int64 v47[20]; // [rsp+430h] [rbp-D8h] BYREF

  v1 = a1;
  v38 = a1;
  *(_QWORD *)&v35[1] = a1;
  v31 = 0;
  v35[0] = 0;
  Handle = 0LL;
  FileObject = 0LL;
  memset(v44, 0, sizeof(v44));
  v45 = 0LL;
  memset(v46, 0, 740);
  v37 = v46;
  v30 = 0;
  v28 = 0;
  if ( !*(_QWORD *)(a1 + 600) || *(_QWORD *)(a1 + 608) >= *(_QWORD *)(a1 + 616) && *(_BYTE *)(a1 + 624) )
    return 1;
  FileInformation[0] = 1;
  v40 = v46;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v40) )
    *((_WORD *)v40 + 1) = 640;
  NtfsSetIrpContextVcb((__int64)v46, *(_QWORD *)(v1 + 16));
  v4 = NtfsInitializeTopLevelIrp((__int64)v44, 3, *(__int64 *)&v46[24]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v46, v4);
  v46[3] |= 0x10001u;
  v46[105] |= 0x880008u;
  plsn2.ullOffset = _InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v1 + 408),
                      NtfsLarge0.QuadPart,
                      NtfsLarge0.QuadPart);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v1 + 24) + 208LL));
  v27 = 1;
  if ( (*(_DWORD *)(v1 + 136) & 0x2000) != 0
    || *(_WORD *)(v1 + 120)
    || _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 132), 4, 4) != 2 )
  {
    v28 = 1;
    v6 = 0;
  }
  else
  {
    ++*(_WORD *)(v1 + 120);
    v30 = 1;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v1 + 24) + 208LL));
    v27 = 0;
    TxfEnumerateTxfDir((int)v46, *(_QWORD *)(v1 + 80), (__int64)v47, (__int64)v35);
    v5 = v35[0];
    if ( v35[0] )
    {
      v7 = 0;
      v36 = 0;
      v6 = 0;
      while ( v7 < v5 )
      {
        v8 = *(_BYTE *)(a1 + 624);
        if ( !v8 && v47[v7] > *(_QWORD *)(a1 + 600) )
        {
          *(_BYTE *)(a1 + 624) = 1;
          *(_QWORD *)(a1 + 608) = 0LL;
          goto LABEL_89;
        }
        v9 = &v47[v7];
        v10 = *(_QWORD *)(a1 + 616);
        if ( *v9 >= v10 && v8 )
        {
          *(_QWORD *)(a1 + 608) = v10 + 1;
          v28 = 1;
          goto LABEL_89;
        }
        LOBYTE(v46[176]) = TxfConvertTxfFileIdToMungedName(v9, (__int64)&v46[176] + 2);
        v6 = TxfOpenByNameInTxfSubdir((__int64)v46, a1, (__int64)&v46[176] + 2, LOBYTE(v46[176]), v25, v26, &Handle);
        v31 = v6;
        if ( (v46[105] & 0x800000) == 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 0x288270u);
          v6 = -1072103419;
          v31 = -1072103419;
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
              && (((v31 - 294) & 0xFFFFFFFA) != 0 || v31 == 295)
              && v31 < 0xFFFFFFED
              && v31 != -1073741608
              && v31 != -1073741802
              && v31 != -1073741807
              && v31 + 2147483643 > 1
              && v31 != 259 )
            {
              NtfsStatusTraceAndDebugInternal((__int64)v46, v31, 0x28828Fu);
            }
            NtfsRaiseStatusInternal((__int64)v46, v31, 0, 0, 2654863LL);
          }
        }
        else
        {
          v42 = *((_QWORD *)FileObject + 3);
          v18 = *(_QWORD *)(v42 + 176);
          v43 = v18;
          v19 = *(_QWORD *)(v18 + 320);
          if ( v19 && *(_QWORD *)(v19 + 24) )
          {
            NtfsPurgeFileRecordCache((__int64)v46);
            v46[1] |= 0x200u;
            ZwClose(Handle);
            Handle = 0LL;
            v46[1] &= ~0x200u;
          }
          else
          {
            NtfsAcquireSharedVcb((__int64)v46, *(_QWORD *)(v18 + 96), 0);
            v32 = 1;
            NtfsAcquireSharedFcb((__int64)v46, v18, 0LL, 0);
            v21 = 1;
            v29 = 1;
            if ( *(_WORD *)(v18 + 188) == 1 && *(_DWORD *)(v18 + 20) == 1 )
            {
              if ( ClfsLsnLess((const CLFS_LSN *)(v18 + 232), &plsn2)
                && ClfsLsnLess((const CLFS_LSN *)(v18 + 248), &plsn2) )
              {
                NtfsReleaseFcbEx((__int64)v46, v18, 0);
                v29 = 0;
                NtfsReleaseVcb(v22, *(_QWORD *)(v18 + 96));
                v32 = 0;
                NtfsPurgeFileRecordCache((__int64)v46);
                v46[1] |= 0x200u;
                v23 = IoSetInformation(FileObject, FileDispositionInformation, 1u, FileInformation);
                v6 = v23;
                v31 = v23;
                v46[1] &= ~0x200u;
                if ( v23 == -1073741535 )
                {
                  v28 = 1;
                }
                else if ( v23 )
                {
                  if ( NtfsStatusDebugFlags
                    && (((v23 - 294) & 0xFFFFFFFA) != 0 || v23 == 295)
                    && v23 < 0xFFFFFFED
                    && v23 != -1073741608
                    && v23 != -1073741802
                    && v23 != -1073741807
                    && v23 + 2147483643 > 1
                    && v23 != 259 )
                  {
                    NtfsStatusTraceAndDebugInternal((__int64)v46, v23, 0x2882E1u);
                  }
                  NtfsRaiseStatusInternal((__int64)v46, v31, 0, 0, 2654945LL);
                }
              }
              v21 = v29;
            }
            if ( v21 )
              NtfsReleaseFcbEx((__int64)v46, v18, 0);
            if ( v32 )
              NtfsReleaseVcb(v20, *(_QWORD *)(v18 + 96));
            if ( Handle )
            {
              NtfsPurgeFileRecordCache((__int64)v46);
              v46[1] |= 0x200u;
              ZwClose(Handle);
              Handle = 0LL;
              v46[1] &= ~0x200u;
            }
            if ( v28 )
              goto LABEL_89;
            ++*(_DWORD *)(a1 + 628);
          }
        }
        v7 = ++v36;
        v5 = v35[0];
      }
      *(_QWORD *)(a1 + 608) = v47[v5 - 1] + 1;
LABEL_89:
      v1 = v38;
    }
    else
    {
      if ( *(_BYTE *)(v1 + 624) )
      {
        *(_QWORD *)(v1 + 600) = 0LL;
        v28 = 1;
      }
      else
      {
        *(_BYTE *)(v1 + 624) = 1;
        *(_QWORD *)(v1 + 608) = 0LL;
      }
      v6 = 0;
    }
  }
  if ( v30 )
  {
    if ( !v27 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
      v27 = 1;
    }
    v24 = *(_WORD *)(v1 + 120);
    if ( (v46[105] & 0x800000) != 0 )
      *(_WORD *)(v1 + 120) = --v24;
    if ( !v24 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 1
        && _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 4, 4) != 2 )
      {
        KeSetEvent(*(PRKEVENT *)(a1 + 24), 0, 0);
      }
      v6 = v31;
    }
  }
  if ( v27 )
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 24) + 208LL));
  if ( *(_DWORD *)(a1 + 628) >= 0x3E8u )
  {
    do
    {
      if ( v6 == -1073741432 )
        NtfsCheckpointForLogFileFull((__int64)v46);
      NtfsAcquireExclusiveScbEx(v46, *(_QWORD *)(a1 + 288), 0);
      TxfUpdateTopsMetadataStream(
        (__int64)v46,
        *(_QWORD *)(a1 + 288),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        (_QWORD *)(a1 + 608),
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
      NtfsCheckpointCurrentTransaction((__int64)v46);
      *(_DWORD *)(*(_QWORD *)&v46[34] + 20LL) = 0;
    }
    while ( v6 == -1073741432 || v6 == -1073741608 );
    *(_DWORD *)(a1 + 628) = 0;
  }
  v46[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v46, 1);
  return v28;
}
