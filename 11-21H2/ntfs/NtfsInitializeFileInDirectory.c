/*
 * XREFs of NtfsInitializeFileInDirectory @ 0x1C018CA38
 * Callers:
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     NtfsInitializeUsnJournal @ 0x1C0189260 (NtfsInitializeUsnJournal.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsCreateCorruptLog @ 0x1C018C69C (NtfsCreateCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C018E66C (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeQuotaFile @ 0x1C01A1E88 (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x1C01A1F24 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeReparseFile @ 0x1C01A1FC4 (NtfsInitializeReparseFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C026AFB8 (TxfCreateBackupFileInternal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C006834C (NtfsPostVcbIsCorrupt.c)
 *     NtfsLoadSecurityDescriptor @ 0x1C00CE2F4 (NtfsLoadSecurityDescriptor.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00E3BB4 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddLink @ 0x1C00E3F1C (NtfsAddLink.c)
 *     NtfsFindIndexEntry @ 0x1C00EB300 (NtfsFindIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C011DAB8 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsAllocateMftRecord @ 0x1C013DF2C (NtfsAllocateMftRecord.c)
 *     NtfsPinMftRecord @ 0x1C013F918 (NtfsPinMftRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0152450 (NtfsVerifyFileRecordIsNotInUse.c)
 *     TxfAddTxfDataAttribute @ 0x1C016B990 (TxfAddTxfDataAttribute.c)
 *     NtfsInitializeMftRecord @ 0x1C01797FC (NtfsInitializeMftRecord.c)
 *     NtfsSystemFileExId @ 0x1C018D2F4 (NtfsSystemFileExId.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0205EEC (NtfsAttachCorruptionSimple.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsFixupQuota @ 0x1C0249D4C (NtfsFixupQuota.c)
 */

__int64 __fastcall NtfsInitializeFileInDirectory(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void **a4,
        unsigned __int8 a5,
        unsigned __int8 a6,
        char a7,
        char a8,
        int a9,
        int a10)
{
  __int64 v11; // r14
  __int64 v14; // rbx
  unsigned int v15; // r15d
  char IndexEntry; // al
  __int64 v17; // rcx
  char v18; // r12
  __int64 v19; // rbx
  unsigned __int8 v20; // si
  __int64 v21; // r9
  char v22; // r10
  __int64 v23; // rax
  volatile signed __int32 *v24; // r8
  __int64 v25; // rsi
  __int64 v26; // rcx
  volatile signed __int32 *v27; // rdx
  __int64 v28; // rsi
  __int64 v29; // rdx
  LARGE_INTEGER v30; // rax
  __int64 v31; // rsi
  int v32; // r9d
  BOOLEAN v33; // al
  __int64 v34; // rcx
  int v36; // [rsp+90h] [rbp-1F0h]
  size_t v37; // [rsp+A8h] [rbp-1D8h]
  int v38; // [rsp+B0h] [rbp-1D0h]
  _BYTE v39[2]; // [rsp+DAh] [rbp-1A6h] BYREF
  char v40; // [rsp+DCh] [rbp-1A4h]
  _BYTE v41[3]; // [rsp+DDh] [rbp-1A3h] BYREF
  int v42[2]; // [rsp+E0h] [rbp-1A0h]
  PVOID v43; // [rsp+F0h] [rbp-190h] BYREF
  PVOID Bcb; // [rsp+F8h] [rbp-188h] BYREF
  int v45[2]; // [rsp+100h] [rbp-180h] BYREF
  int v46[2]; // [rsp+108h] [rbp-178h]
  int v47; // [rsp+110h] [rbp-170h] BYREF
  PVOID v48; // [rsp+118h] [rbp-168h] BYREF
  __int64 v49; // [rsp+120h] [rbp-160h]
  __int64 *v50; // [rsp+128h] [rbp-158h] BYREF
  LARGE_INTEGER FileOffset; // [rsp+130h] [rbp-150h] BYREF
  _QWORD *v52; // [rsp+138h] [rbp-148h]
  __int64 v53; // [rsp+140h] [rbp-140h]
  __int64 v54; // [rsp+148h] [rbp-138h]
  _QWORD v55[12]; // [rsp+158h] [rbp-128h] BYREF
  _QWORD v56[16]; // [rsp+1B8h] [rbp-C8h] BYREF

  v53 = (__int64)a4;
  v11 = a3;
  v52 = a1;
  *(_QWORD *)v45 = 0LL;
  FileOffset.QuadPart = 0LL;
  v50 = 0LL;
  Bcb = 0LL;
  v48 = 0LL;
  v43 = 0LL;
  v41[0] = 0;
  *(_QWORD *)v46 = *(_QWORD *)(a2 + 184);
  v54 = *(_QWORD *)v46;
  v14 = 0LL;
  *(_QWORD *)v42 = 0LL;
  v47 = 1;
  v49 = 0LL;
  if ( !a3 )
    v11 = *(_QWORD *)(a2 + 176);
  v15 = *(unsigned __int16 *)a4;
  if ( (unsigned __int16)((unsigned __int16)v15 >> 1) > 0x18u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x34919u);
    NtfsRaiseStatusInternal((__int64)a1, -1073741811, 0, 0, 215321LL);
  }
  memset(v56, 0, 0x74uLL);
  v56[0] = *(_QWORD *)(*(_QWORD *)(a2 + 176) + 8LL);
  LOBYTE(v56[8]) = (unsigned __int16)v15 >> 1;
  memmove((char *)&v56[8] + 2, a4[1], v15);
  memset(v55, 0, 0x58uLL);
  IndexEntry = NtfsFindIndexEntry((__int64)a1, a2, (int)v56, 0, 0LL, &v48, &v50, 0LL);
  v18 = IndexEntry;
  v40 = IndexEntry;
  if ( IndexEntry || a9 )
  {
    if ( a10 && !IndexEntry )
      NtfsPostVcbIsCorrupt((__int64)a1, 3221225522LL, 0LL, 0LL, 0x100034941LL);
    if ( !*(_QWORD *)(v11 + 208) )
      NtfsLoadSecurityDescriptor((__int64)a1, v11);
    v19 = *(_QWORD *)v46;
    if ( v18 )
    {
      v21 = *v50;
      *(_QWORD *)v45 = *v50;
      v20 = a5;
    }
    else
    {
      *(_QWORD *)v45 = NtfsAllocateMftRecord(a1, *(__int64 *)v46, 0);
      NtfsPinMftRecord((__int64)a1, *(__int64 *)v46, v45, 1, &Bcb, &v43, (LARGE_INTEGER)&FileOffset);
      NtfsVerifyFileRecordIsNotInUse((__int64)a1, 0LL, (__int64)v43, (__int64 *)v45, 0);
      v20 = a5;
      NtfsInitializeMftRecord((__int64)a1, v19, (__int64)v45, (__int64)v43, Bcb, a5);
      v21 = *(_QWORD *)v45;
    }
    if ( a6 || (v22 = 32, v20) )
      v22 = 34;
    v23 = *(_QWORD *)(a2 + 176);
    v24 = *(volatile signed __int32 **)(v23 + 312);
    if ( !v24 )
      v24 = *(volatile signed __int32 **)(*(_QWORD *)(v23 + 96) + 6312LL);
    v25 = NtfsCreateFcb(
            (__int64)a1,
            v19,
            v24,
            v21,
            v22 | (unsigned __int8)((v18 == 0 ? 4 : 0) | (a7 != 0 ? 8 : 0)),
            &v47);
    *(_QWORD *)v42 = v25;
    if ( !v18 )
    {
      if ( (v47 & 2) != 0 )
        NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 215459LL);
      if ( (v47 & 1) != 0 )
      {
        v53 = 0xCC000349B2LL;
        NtfsAttachCorruptionSimple((_DWORD)a1, 2, 2, 215474, 0, v36);
        NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0xCC000349B2LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000032, 0x349B2u);
        NtfsRaiseStatusInternal((__int64)a1, -1073741774, 0, 0, 215474LL);
      }
    }
    if ( !NtfsAcquireExclusiveFcb((__int64)a1, v25, 0LL, 2) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
      NtfsAcquireExclusiveFcb((__int64)a1, v25, 0LL, 0);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
    }
    if ( *(_QWORD *)(v25 + 112) )
    {
      v33 = NtfsAcquirePagingResourceExclusive((__int64)a1, v25, 0);
      v34 = 0LL;
      if ( v33 )
        v34 = v25;
      v49 = v34;
      if ( !v34 )
      {
        NtfsReleaseFcbEx((__int64)a1, v25, 0);
        NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(a2 + 176), 0);
        NtfsAcquirePagingResourceExclusive((__int64)a1, v25, 1u);
        v49 = v25;
        NtfsAcquireExclusiveFcb((__int64)a1, v25, 0LL, 0);
        NtfsAcquireExclusiveScbEx(a1, a2, 0);
      }
    }
    ExAcquirePushLockSharedEx(v19 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v25 + 28));
    ExReleasePushLockEx(v19 + 656, 0LL);
    if ( v40 )
    {
      v14 = *(_QWORD *)v42;
      v31 = *(_QWORD *)v42 + 8LL;
      LODWORD(v37) = 0;
      if ( !NtfsLookupInFileRecord(
              (__int64)a1,
              *(__int64 *)v42,
              (_DWORD *)(*(_QWORD *)v42 + 8LL),
              16,
              0LL,
              0LL,
              0,
              0LL,
              v37,
              (__int64)v55) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((_DWORD)a1, 2, 215691, v32, v31, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x4E00034A8BLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x34A8Bu);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v31, 0, 215691LL);
      }
    }
    else
    {
      v39[0] = 0;
      *((_WORD *)v43 + 11) |= 1u;
      v26 = *(_QWORD *)v42;
      *(_DWORD *)(*(_QWORD *)v42 + 272LL) = *(_DWORD *)(v11 + 272);
      v27 = *(volatile signed __int32 **)(v11 + 208);
      *(_QWORD *)(v26 + 208) = v27;
      if ( _InterlockedIncrement(v27) <= 1 )
        __fastfail(0xEu);
      v28 = *(_QWORD *)v46;
      if ( a7 || a8 || !*(_QWORD *)(v11 + 120) || (*(_DWORD *)(*(_QWORD *)v46 + 4488LL) & 0x10) == 0 )
      {
        v14 = *(_QWORD *)v42;
      }
      else
      {
        v14 = *(_QWORD *)v42;
        *(_DWORD *)(*(_QWORD *)v42 + 256LL) = *(_DWORD *)(v11 + 256);
        NtfsFixupQuota((int)a1, v14);
      }
      NtfsInitializeFcbAndStdInfo((__int64)a1, v14, a5, a6, 0, 0, 6, 0LL, 0, v38, 0LL, 0LL);
      NtfsAddLink((__int64)a1, 0LL, 0, a2, v14, (__int64)v56, (__int64)v39, v41, 0LL, 0LL, 0LL, 0LL);
      v29 = *(_QWORD *)(v14 + 312);
      if ( v29 != *(_QWORD *)(*(_QWORD *)(v29 + 16) + 6312LL) )
        TxfAddTxfDataAttribute((int)a1, v29, v14, (__int64)v39, 0, 0, 0LL);
      if ( a7 )
        *((_WORD *)v43 + 11) |= 4u;
      v30 = NtfsWriteLog(
              (__int64)a1,
              *(_QWORD *)(v28 + 48),
              Bcb,
              2,
              (__int64 *)v43,
              *((_DWORD *)v43 + 6),
              0,
              0LL,
              0,
              FileOffset.QuadPart,
              0,
              0,
              *(_DWORD *)(v28 + 360));
      *((LARGE_INTEGER *)v43 + 1) = v30;
    }
    *(_WORD *)(v14 + 34) = NtfsSystemFileExId(v53);
    NtfsUpdateFcbInfoFromDisk((__int64)a1, 1, 1, v14, 0LL, 0LL);
  }
  NtfsCleanupAttributeContext(v17, v55);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v48 )
    CcUnpinData(v48);
  return v14;
}
